/*
 * XREFs of ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 * Callers:
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     HmgFreeFast
 *     HmgRemoveObject
 *     HmgShareUnlockRemoveObject
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?AcquireEntryLock@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?GetW32ProcessFromId@@YAPEAU_W32PROCESS@@KPEAPEAU_EPROCESS@@@Z
 *     ?ReleaseLockAndEntry@GdiHandleEntryDirectory@@QEAAXI_N@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

void __fastcall HANDLELOCK::vUnlockAndRelease(HANDLELOCK *this)
{
  int v2; // ebx
  __int64 v3; // rsi
  unsigned int v4; // ecx
  __int64 v5; // rcx
  struct _W32PROCESS *W32ProcessFromId; // rbp
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  int v10; // ebp
  unsigned __int64 v11; // rdx
  __int64 v12; // r9
  unsigned int v13; // r8d
  __int64 v14; // r10
  unsigned int v15; // r11d
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r9
  unsigned int v19; // r8d
  __int64 v20; // r10
  __int64 *v21; // rsi
  __int64 v22; // rsi
  __int64 CurrentProcess; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  int (*v26)(void); // rax
  unsigned __int64 v27; // rdx
  unsigned __int8 v28; // si
  __int64 v29; // r9
  unsigned int v30; // r8d
  __int64 v31; // r10
  unsigned int v32; // r11d
  __int64 v33; // r10
  __int64 v34; // rax
  __int64 v35; // r9
  unsigned int v36; // r8d
  __int64 v37; // r10
  __int64 *v38; // rbx
  __int64 v39; // rbx
  void (__fastcall *v40)(__int64, _QWORD); // rax
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v42; // r8
  __int64 v43; // rsi
  unsigned __int64 v44; // rdx
  unsigned int v45; // r8d
  __int64 v46; // r9
  unsigned int v47; // r10d
  __int64 v48; // r11
  __int64 v49; // rax
  __int64 v50; // r9
  unsigned int v51; // r8d
  __int64 v52; // r10
  _DWORD *v53; // r15
  unsigned int v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // r8
  unsigned int v57; // r9d
  __int64 v58; // r10
  __int64 v59; // rax
  __int64 v60; // r8
  __int64 v61; // r14
  unsigned int v62; // edx
  __int64 *v63; // r10
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // r9
  unsigned __int64 v67; // rdx
  unsigned int v68; // r10d
  __int64 v69; // rbx
  unsigned int v70; // r11d
  __int64 v71; // rbx
  __int64 v72; // rax
  __int64 v73; // r9
  unsigned int v74; // r11d
  __int64 v75; // r10
  _DWORD *v76; // rsi
  __int64 v77; // r9
  unsigned __int64 v78; // rdx
  unsigned int v79; // r10d
  __int64 v80; // rbx
  unsigned int v81; // r11d
  __int64 v82; // rbx
  __int64 v83; // rax
  __int64 v84; // r9
  unsigned int v85; // r11d
  __int64 v86; // r10
  _DWORD *v87; // r9
  int v88; // r9d
  unsigned __int64 v89; // r10
  unsigned __int64 i; // rax
  __int64 v91; // rcx
  unsigned int v92; // ebp
  int ProcessSessionId; // [rsp+28h] [rbp-50h]
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  _ERESOURCE *v95; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(*(_QWORD *)this + 8LL);
  v3 = *((_QWORD *)this + 2);
  v4 = v2 & 0xFFFFFFFE;
  if ( (v2 & 0xFFFFFFFE) != 0 && v4 != -2147483630 )
  {
    Object = 0LL;
    W32ProcessFromId = GetW32ProcessFromId(v4, (struct _EPROCESS **)&Object);
    if ( W32ProcessFromId )
    {
      v95 = (_ERESOURCE *)(*(_QWORD *)v3 + 1512LL);
      GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v5, v95);
      --*((_DWORD *)W32ProcessFromId + 15);
      SEMOBJ<20>::vUnlock(&v95, v7, v8);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  v9 = *(unsigned __int8 *)(*(_QWORD *)this + 14LL);
  switch ( v9 )
  {
    case 4:
      v10 = 4;
      break;
    case 5:
      v10 = 5;
      break;
    case 1:
      v10 = 1;
      break;
    default:
      switch ( *(_BYTE *)(*(_QWORD *)this + 14LL) )
      {
        case 0:
          v10 = 0;
          break;
        case 2:
          v10 = 2;
          break;
        case 3:
          v10 = 3;
          break;
        case 6:
          v10 = 6;
          break;
        case 7:
          v10 = 7;
          break;
        case 8:
          v10 = 8;
          break;
        case 9:
          v10 = 9;
          break;
        case 0xA:
          v10 = 10;
          break;
        case 0xB:
          v10 = 11;
          break;
        case 0xC:
          v10 = 12;
          break;
        case 0xD:
          v10 = 13;
          break;
        case 0xE:
          v10 = 14;
          break;
        case 0xF:
          v10 = 15;
          break;
        case 0x10:
          v10 = 16;
          break;
        case 0x11:
          v10 = 17;
          break;
        case 0x12:
          v10 = 18;
          break;
        case 0x13:
          v10 = 19;
          break;
        case 0x14:
          v10 = 20;
          break;
        case 0x15:
          v10 = 21;
          break;
        case 0x16:
          v10 = 22;
          break;
        case 0x17:
          v10 = 23;
          break;
        case 0x18:
          v10 = 24;
          break;
        case 0x19:
          v10 = 25;
          break;
        case 0x1A:
          v10 = 26;
          break;
        case 0x1B:
          v10 = 27;
          break;
        case 0x1C:
          v10 = 28;
          break;
        case 0x1D:
          v10 = 29;
          break;
        case 0x1E:
          v10 = 30;
          break;
        default:
          v10 = -1;
          break;
      }
      break;
  }
  v11 = **(unsigned int **)this;
  v12 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
  if ( (unsigned int)v11 >= 0x10000 )
  {
    v13 = (unsigned __int16)v11;
    if ( *(_DWORD *)v12 <= 0x10000u )
    {
      v11 = (unsigned __int16)v11;
    }
    else
    {
      v14 = *(_QWORD *)(v12 + 16);
      v15 = *(_DWORD *)(v14 + 2056);
      if ( (unsigned __int16)v11 >= v15 + ((*(unsigned __int16 *)(v14 + 2) + 0xFFFF) << 16) )
      {
        v17 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v11 >= v15 )
        {
          v16 = *(_QWORD *)(v14 + 8LL * ((((unsigned __int16)v11 - v15) >> 16) + 1) + 8);
          v13 = -65536 * (((unsigned __int16)v11 - v15) >> 16) - v15 + (unsigned __int16)v11;
        }
        else
        {
          v16 = *(_QWORD *)(v14 + 8);
        }
        v17 = 0LL;
        if ( v13 < *(_DWORD *)(v16 + 20) )
        {
          v17 = *(_QWORD *)v16 + 24LL * v13;
        }
      }
      if ( *(unsigned __int8 *)(v17 + 13) == WORD1(v11) )
      {
        v11 = (unsigned __int16)v11;
      }
    }
  }
  v18 = *(_QWORD *)(v12 + 16);
  v19 = *(_DWORD *)(v18 + 2056);
  if ( (unsigned int)v11 >= v19 + ((*(unsigned __int16 *)(v18 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v11 >= v19
      ? (v20 = *(_QWORD *)(v18 + 8LL * ((((unsigned int)v11 - v19) >> 16) + 1) + 8),
         v11 = -65536 * (((unsigned int)v11 - v19) >> 16) - v19 + (unsigned int)v11)
      : (v20 = *(_QWORD *)(v18 + 8)),
        (unsigned int)v11 >= *(_DWORD *)(v20 + 20)) )
  {
    v21 = 0LL;
  }
  else
  {
    v21 = *(__int64 **)(*(_QWORD *)(**(_QWORD **)(v20 + 24) + 8 * (v11 >> 8)) + 16LL * (unsigned __int8)v11 + 8);
  }
  v22 = *v21;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
    McTemplateK0pqqq_EtwWriteTransfer(v24, &GdiDestroyHandle, v25, v22, v10, ProcessSessionId, v2 & 0xFFFFFFFE);
  }
  v26 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2664LL);
  if ( v26 && v26() >= 0 )
  {
    v27 = **(unsigned int **)this;
    v28 = *(_BYTE *)(*(_QWORD *)this + 14LL);
    v29 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
    if ( (unsigned int)v27 >= 0x10000 )
    {
      v30 = (unsigned __int16)v27;
      if ( *(_DWORD *)v29 <= 0x10000u )
      {
        v27 = (unsigned __int16)v27;
      }
      else
      {
        v31 = *(_QWORD *)(v29 + 16);
        v32 = *(_DWORD *)(v31 + 2056);
        if ( (unsigned __int16)v27 >= v32 + ((*(unsigned __int16 *)(v31 + 2) + 0xFFFF) << 16) )
        {
          v34 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v27 >= v32 )
          {
            v33 = *(_QWORD *)(v31 + 8LL * ((((unsigned __int16)v27 - v32) >> 16) + 1) + 8);
            v30 = -65536 * (((unsigned __int16)v27 - v32) >> 16) - v32 + (unsigned __int16)v27;
          }
          else
          {
            v33 = *(_QWORD *)(v31 + 8);
          }
          v34 = 0LL;
          if ( v30 < *(_DWORD *)(v33 + 20) )
          {
            v34 = *(_QWORD *)v33 + 24LL * v30;
          }
        }
        if ( *(unsigned __int8 *)(v34 + 13) == WORD1(v27) )
        {
          v27 = (unsigned __int16)v27;
        }
      }
    }
    v35 = *(_QWORD *)(v29 + 16);
    v36 = *(_DWORD *)(v35 + 2056);
    if ( (unsigned int)v27 >= v36 + ((*(unsigned __int16 *)(v35 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v27 >= v36
        ? (v37 = *(_QWORD *)(v35 + 8LL * ((((unsigned int)v27 - v36) >> 16) + 1) + 8),
           v27 = -65536 * (((unsigned int)v27 - v36) >> 16) - v36 + (unsigned int)v27)
        : (v37 = *(_QWORD *)(v35 + 8)),
          (unsigned int)v27 >= *(_DWORD *)(v37 + 20)) )
    {
      v38 = 0LL;
    }
    else
    {
      v38 = *(__int64 **)(*(_QWORD *)(**(_QWORD **)(v37 + 24) + 8 * (v27 >> 8)) + 16LL * (unsigned __int8)v27 + 8);
    }
    v39 = *v38;
    v40 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2672LL);
    if ( v40 )
    {
      v40(v39, v28);
    }
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    if ( *(_QWORD *)CurrentThreadWin32Thread )
    {
      if ( *(_QWORD *)CurrentThreadWin32Thread != -8LL )
      {
        v42 = *(_QWORD *)(*(_QWORD *)CurrentThreadWin32Thread + 344LL);
        if ( v42 )
        {
          v66 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
          v67 = **(unsigned int **)this;
          if ( (unsigned int)v67 >= 0x10000 )
          {
            v68 = (unsigned __int16)v67;
            if ( *(_DWORD *)v66 <= 0x10000u )
            {
              v67 = (unsigned __int16)v67;
            }
            else
            {
              v69 = *(_QWORD *)(v66 + 16);
              v70 = *(_DWORD *)(v69 + 2056);
              if ( (unsigned __int16)v67 >= v70 + ((*(unsigned __int16 *)(v69 + 2) + 0xFFFF) << 16) )
              {
                v72 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v67 >= v70 )
                {
                  v71 = *(_QWORD *)(v69 + 8LL * ((((unsigned __int16)v67 - v70) >> 16) + 1) + 8);
                  v68 = -65536 * (((unsigned __int16)v67 - v70) >> 16) - v70 + (unsigned __int16)v67;
                }
                else
                {
                  v71 = *(_QWORD *)(v69 + 8);
                }
                v72 = 0LL;
                if ( v68 < *(_DWORD *)(v71 + 20) )
                {
                  v72 = *(_QWORD *)v71 + 24LL * v68;
                }
              }
              if ( *(unsigned __int8 *)(v72 + 13) == WORD1(v67) )
              {
                v67 = (unsigned __int16)v67;
              }
            }
          }
          v73 = *(_QWORD *)(v66 + 16);
          v74 = *(_DWORD *)(v73 + 2056);
          if ( (unsigned int)v67 >= v74 + ((*(unsigned __int16 *)(v73 + 2) + 0xFFFF) << 16)
            || ((unsigned int)v67 >= v74
              ? (v75 = *(_QWORD *)(v73 + 8LL * ((((unsigned int)v67 - v74) >> 16) + 1) + 8),
                 v67 = -65536 * (((unsigned int)v67 - v74) >> 16) - v74 + (unsigned int)v67)
              : (v75 = *(_QWORD *)(v73 + 8)),
                (unsigned int)v67 >= *(_DWORD *)(v75 + 20)) )
          {
            v76 = 0LL;
          }
          else
          {
            v76 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v75 + 24) + 8 * (v67 >> 8)) + 16LL * (unsigned __int8)v67 + 8);
          }
          v77 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
          v78 = **(unsigned int **)this;
          if ( (unsigned int)v78 >= 0x10000 )
          {
            v79 = (unsigned __int16)v78;
            if ( *(_DWORD *)v77 <= 0x10000u )
            {
              v78 = (unsigned __int16)v78;
            }
            else
            {
              v80 = *(_QWORD *)(v77 + 16);
              v81 = *(_DWORD *)(v80 + 2056);
              if ( (unsigned __int16)v78 >= v81 + ((*(unsigned __int16 *)(v80 + 2) + 0xFFFF) << 16) )
              {
                v83 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v78 >= v81 )
                {
                  v82 = *(_QWORD *)(v80 + 8LL * ((((unsigned __int16)v78 - v81) >> 16) + 1) + 8);
                  v79 = -65536 * (((unsigned __int16)v78 - v81) >> 16) - v81 + (unsigned __int16)v78;
                }
                else
                {
                  v82 = *(_QWORD *)(v80 + 8);
                }
                v83 = 0LL;
                if ( v79 < *(_DWORD *)(v82 + 20) )
                {
                  v83 = *(_QWORD *)v82 + 24LL * v79;
                }
              }
              if ( *(unsigned __int8 *)(v83 + 13) == WORD1(v78) )
              {
                v78 = (unsigned __int16)v78;
              }
            }
          }
          v84 = *(_QWORD *)(v77 + 16);
          v85 = *(_DWORD *)(v84 + 2056);
          if ( (unsigned int)v78 >= v85 + ((*(unsigned __int16 *)(v84 + 2) + 0xFFFF) << 16)
            || ((unsigned int)v78 >= v85
              ? (v86 = *(_QWORD *)(v84 + 8LL * ((((unsigned int)v78 - v85) >> 16) + 1) + 8),
                 v78 = -65536 * (((unsigned int)v78 - v85) >> 16) - v85 + (unsigned int)v78)
              : (v86 = *(_QWORD *)(v84 + 8)),
                (unsigned int)v78 >= *(_DWORD *)(v86 + 20)) )
          {
            v87 = 0LL;
          }
          else
          {
            v87 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v86 + 24) + 8 * (v78 >> 8)) + 16LL * (unsigned __int8)v78 + 8);
          }
          v88 = (unsigned __int16)*v76 | (*v87 >> 8) & 0xFF0000;
          v89 = *(_QWORD *)(v42 + 24);
          for ( i = 0LL; i < v89; ++i )
          {
            v91 = *(_QWORD *)(v42 + 40);
            if ( *(_DWORD *)(v91 + 4 * i) == v88 )
            {
              *(_DWORD *)(v91 + 4 * i) = *(_DWORD *)(v91 + 4 * v89 - 4);
              *(_DWORD *)(*(_QWORD *)(v42 + 40) + 4LL * (*(_QWORD *)(v42 + 24))-- - 4) = 0;
              break;
            }
          }
        }
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)this + 14LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 16LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 8LL) = 0;
  v43 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
  v44 = **(unsigned int **)this;
  if ( (unsigned int)v44 >= 0x10000 )
  {
    v45 = (unsigned __int16)v44;
    if ( *(_DWORD *)v43 <= 0x10000u )
    {
      v44 = (unsigned __int16)v44;
    }
    else
    {
      v46 = *(_QWORD *)(v43 + 16);
      v47 = *(_DWORD *)(v46 + 2056);
      if ( (unsigned __int16)v44 >= v47 + ((*(unsigned __int16 *)(v46 + 2) + 0xFFFF) << 16) )
      {
        v49 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v44 >= v47 )
        {
          v48 = *(_QWORD *)(v46 + 8LL * ((((unsigned __int16)v44 - v47) >> 16) + 1) + 8);
          v45 = -65536 * (((unsigned __int16)v44 - v47) >> 16) - v47 + (unsigned __int16)v44;
        }
        else
        {
          v48 = *(_QWORD *)(v46 + 8);
        }
        v49 = 0LL;
        if ( v45 < *(_DWORD *)(v48 + 20) )
        {
          v49 = *(_QWORD *)v48 + 24LL * v45;
        }
      }
      if ( *(unsigned __int8 *)(v49 + 13) == WORD1(v44) )
      {
        v44 = (unsigned __int16)v44;
      }
    }
  }
  v50 = *(_QWORD *)(v43 + 16);
  v51 = *(_DWORD *)(v50 + 2056);
  if ( (unsigned int)v44 >= v51 + ((*(unsigned __int16 *)(v50 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v44 >= v51
      ? (v52 = *(_QWORD *)(v50 + 8LL * ((((unsigned int)v44 - v51) >> 16) + 1) + 8),
         v44 = -65536 * (((unsigned int)v44 - v51) >> 16) - v51 + (unsigned int)v44)
      : (v52 = *(_QWORD *)(v50 + 8)),
        (unsigned int)v44 >= *(_DWORD *)(v52 + 20)) )
  {
    v53 = 0LL;
  }
  else
  {
    v53 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v52 + 24) + 8 * (v44 >> 8)) + 16LL * (unsigned __int8)v44 + 8);
  }
  v54 = (unsigned __int16)*v53 | (*v53 >> 8) & 0xFF0000;
  if ( v54 >= 0x10000 )
  {
    v55 = (unsigned __int16)*v53;
    if ( *(_DWORD *)v43 <= 0x10000u )
    {
      v54 = (unsigned __int16)*v53;
    }
    else
    {
      v56 = *(_QWORD *)(v43 + 16);
      v57 = *(_DWORD *)(v50 + 2056);
      if ( (unsigned __int16)*v53 >= v57 + ((*(unsigned __int16 *)(v56 + 2) + 0xFFFF) << 16) )
      {
        v59 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v53 >= v57 )
        {
          v58 = *(_QWORD *)(v56 + 8LL * ((((unsigned __int16)*v53 - v57) >> 16) + 1) + 8);
          v55 = -65536 * (((unsigned __int16)v54 - v57) >> 16) - v57 + (unsigned __int16)v54;
        }
        else
        {
          v58 = *(_QWORD *)(v56 + 8);
        }
        v59 = 0LL;
        if ( (unsigned int)v55 < *(_DWORD *)(v58 + 20) )
        {
          v59 = *(_QWORD *)v58 + 24 * v55;
        }
      }
      if ( *(unsigned __int8 *)(v59 + 13) == HIWORD(v54) )
      {
        v54 = (unsigned __int16)*v53;
      }
    }
  }
  v60 = *(_QWORD *)(v43 + 24);
  if ( v60 )
  {
    v92 = *(_DWORD *)(v60 + 4LL * (unsigned __int16)v54);
    if ( v92 )
    {
      if ( GdiHandleEntryDirectory::AcquireEntryLock(*(GdiHandleEntryDirectory **)(v43 + 16), v92, 1) )
      {
        GdiHandleEntryDirectory::ReleaseLockAndEntry(*(GdiHandleEntryDirectory **)(v43 + 16), v92, 1);
      }
      *(_DWORD *)(4LL * (unsigned __int16)v54 + *(_QWORD *)(v43 + 24)) = 0;
      --*(_DWORD *)(v43 + 4);
    }
  }
  v61 = *(_QWORD *)(v43 + 16);
  v62 = *(_DWORD *)(v61 + 2056);
  if ( v54 < v62 + ((*(unsigned __int16 *)(v61 + 2) + 0xFFFF) << 16) )
  {
    if ( v54 >= v62 )
    {
      v63 = *(__int64 **)(v61 + 8LL * (((v54 - v62) >> 16) + 1) + 8);
      v54 += -65536 * ((v54 - v62) >> 16) - v62;
    }
    else
    {
      v63 = *(__int64 **)(v61 + 8);
    }
    if ( v54 < *((_DWORD *)v63 + 5) )
    {
      v64 = *(_QWORD *)(*(_QWORD *)v63[3] + 8 * ((unsigned __int64)v54 >> 8));
      if ( *(_QWORD *)(v64 + 16LL * (unsigned __int8)v54 + 8) )
      {
        *(_QWORD *)(v64 + 16LL * (unsigned __int8)v54 + 8) = 0LL;
        v65 = *v63;
        *(_WORD *)(v65 + 24LL * v54 + 6) = 0;
        *(_DWORD *)(v65 + 24LL * v54) = *((_DWORD *)v63 + 3);
        --*((_DWORD *)v63 + 4);
        *((_DWORD *)v63 + 3) = v54;
      }
    }
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(*(_QWORD *)v63[3] + 8 * ((unsigned __int64)v54 >> 8)) + 16LL * (unsigned __int8)v54),
      0);
    KeLeaveCriticalRegion();
    *(_BYTE *)v61 = 0;
  }
  *(_QWORD *)v53 = 0LL;
  --*(_DWORD *)(v43 + 4);
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = 0LL;
  KeLeaveCriticalRegion();
}
