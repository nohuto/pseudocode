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
  __int64 v4; // rcx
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
  __int64 v19; // r8
  __int64 v20; // r10
  unsigned __int8 v21; // cl
  __int64 *v22; // rsi
  __int64 v23; // rsi
  __int64 CurrentProcess; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  int (*v27)(void); // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int8 v30; // si
  __int64 v31; // r9
  unsigned int v32; // r8d
  __int64 v33; // r10
  unsigned int v34; // r11d
  __int64 v35; // r10
  __int64 v36; // rax
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r10
  unsigned __int8 v40; // cl
  __int64 *v41; // rbx
  __int64 v42; // rbx
  void (__fastcall *v43)(__int64, _QWORD); // rax
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v45; // r8
  __int64 v46; // rsi
  unsigned __int64 v47; // rdx
  unsigned int v48; // r8d
  __int64 v49; // r9
  unsigned int v50; // r10d
  __int64 v51; // r11
  __int64 v52; // rax
  __int64 v53; // r9
  unsigned int v54; // r8d
  __int64 v55; // r10
  _DWORD *v56; // r15
  unsigned int v57; // ebx
  __int64 v58; // rdx
  __int64 v59; // r8
  unsigned int v60; // r9d
  __int64 v61; // r10
  __int64 v62; // rax
  __int64 v63; // r8
  __int64 v64; // r14
  unsigned int v65; // edx
  __int64 *v66; // r10
  __int64 v67; // rdx
  __int64 v68; // rax
  __int64 v69; // r9
  unsigned __int64 v70; // rdx
  unsigned int v71; // r10d
  __int64 v72; // rbx
  unsigned int v73; // r11d
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // r9
  unsigned int v77; // r11d
  __int64 v78; // r10
  _DWORD *v79; // rsi
  __int64 v80; // r9
  unsigned __int64 v81; // rdx
  unsigned int v82; // r10d
  __int64 v83; // rbx
  unsigned int v84; // r11d
  __int64 v85; // rbx
  __int64 v86; // rax
  __int64 v87; // r9
  unsigned int v88; // r11d
  __int64 v89; // r10
  _DWORD *v90; // r9
  int v91; // r9d
  unsigned __int64 v92; // r10
  unsigned __int64 i; // rax
  __int64 v94; // rcx
  unsigned int v95; // ebp
  int ProcessSessionId; // [rsp+28h] [rbp-50h]
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  _ERESOURCE *v98; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(*(_QWORD *)this + 8LL);
  v3 = *((_QWORD *)this + 2);
  v4 = v2 & 0xFFFFFFFE;
  if ( (v2 & 0xFFFFFFFE) != 0 && (_DWORD)v4 != -2147483630 )
  {
    Object = 0LL;
    W32ProcessFromId = GetW32ProcessFromId(v4, (struct _EPROCESS **)&Object);
    if ( W32ProcessFromId )
    {
      v98 = (_ERESOURCE *)(*(_QWORD *)v3 + 1512LL);
      GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v5, v98);
      --*((_DWORD *)W32ProcessFromId + 15);
      SEMOBJ<20>::vUnlock(&v98, v7, v8);
    }
    v4 = (__int64)Object;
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
      v4 = *(unsigned __int8 *)(v17 + 13);
      if ( (_DWORD)v4 == WORD1(v11) )
      {
        v11 = (unsigned __int16)v11;
      }
    }
  }
  v18 = *(_QWORD *)(v12 + 16);
  v19 = *(unsigned int *)(v18 + 2056);
  if ( (unsigned int)v11 >= (unsigned int)v19 + ((*(unsigned __int16 *)(v18 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v11 >= (unsigned int)v19
      ? (v4 = ((unsigned int)(v11 - v19) >> 16) + 1,
         v20 = *(_QWORD *)(v18 + 8 * v4 + 8),
         v11 = -65536 * ((unsigned int)(v11 - v19) >> 16) - (unsigned int)v19 + (unsigned int)v11)
      : (v20 = *(_QWORD *)(v18 + 8)),
        (unsigned int)v11 >= *(_DWORD *)(v20 + 20)) )
  {
    v22 = 0LL;
  }
  else
  {
    v21 = v11;
    v11 >>= 8;
    v4 = 2LL * v21;
    v22 = *(__int64 **)(*(_QWORD *)(**(_QWORD **)(v20 + 24) + 8 * v11) + 8 * v4 + 8);
  }
  v23 = *v22;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
    McTemplateK0pqqq_EtwWriteTransfer(v25, &GdiDestroyHandle, v26, v23, v10, ProcessSessionId, v2 & 0xFFFFFFFE);
  }
  v27 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4, v11, v19, v18) + 24) + 2664LL);
  if ( v27 && v27() >= 0 )
  {
    v28 = *(_QWORD *)this;
    v29 = **(unsigned int **)this;
    v30 = *(_BYTE *)(*(_QWORD *)this + 14LL);
    v31 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
    if ( (unsigned int)v29 >= 0x10000 )
    {
      v32 = (unsigned __int16)v29;
      if ( *(_DWORD *)v31 <= 0x10000u )
      {
        v29 = (unsigned __int16)v29;
      }
      else
      {
        v33 = *(_QWORD *)(v31 + 16);
        v34 = *(_DWORD *)(v33 + 2056);
        if ( (unsigned __int16)v29 >= v34 + ((*(unsigned __int16 *)(v33 + 2) + 0xFFFF) << 16) )
        {
          v36 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v29 >= v34 )
          {
            v35 = *(_QWORD *)(v33 + 8LL * ((((unsigned __int16)v29 - v34) >> 16) + 1) + 8);
            v32 = -65536 * (((unsigned __int16)v29 - v34) >> 16) - v34 + (unsigned __int16)v29;
          }
          else
          {
            v35 = *(_QWORD *)(v33 + 8);
          }
          v36 = 0LL;
          if ( v32 < *(_DWORD *)(v35 + 20) )
          {
            v36 = *(_QWORD *)v35 + 24LL * v32;
          }
        }
        v28 = *(unsigned __int8 *)(v36 + 13);
        if ( (_DWORD)v28 == WORD1(v29) )
        {
          v29 = (unsigned __int16)v29;
        }
      }
    }
    v37 = *(_QWORD *)(v31 + 16);
    v38 = *(unsigned int *)(v37 + 2056);
    if ( (unsigned int)v29 >= (unsigned int)v38 + ((*(unsigned __int16 *)(v37 + 2) + 0xFFFF) << 16)
      || ((unsigned int)v29 >= (unsigned int)v38
        ? (v28 = ((unsigned int)(v29 - v38) >> 16) + 1,
           v39 = *(_QWORD *)(v37 + 8 * v28 + 8),
           v29 = -65536 * ((unsigned int)(v29 - v38) >> 16) - (unsigned int)v38 + (unsigned int)v29)
        : (v39 = *(_QWORD *)(v37 + 8)),
          (unsigned int)v29 >= *(_DWORD *)(v39 + 20)) )
    {
      v41 = 0LL;
    }
    else
    {
      v40 = v29;
      v29 >>= 8;
      v28 = 2LL * v40;
      v41 = *(__int64 **)(*(_QWORD *)(**(_QWORD **)(v39 + 24) + 8 * v29) + 8 * v28 + 8);
    }
    v42 = *v41;
    v43 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v29, v38, v37) + 24)
                                                 + 2672LL);
    if ( v43 )
    {
      v43(v42, v30);
    }
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    if ( *(_QWORD *)CurrentThreadWin32Thread )
    {
      if ( *(_QWORD *)CurrentThreadWin32Thread != -8LL )
      {
        v45 = *(_QWORD *)(*(_QWORD *)CurrentThreadWin32Thread + 344LL);
        if ( v45 )
        {
          v69 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
          v70 = **(unsigned int **)this;
          if ( (unsigned int)v70 >= 0x10000 )
          {
            v71 = (unsigned __int16)v70;
            if ( *(_DWORD *)v69 <= 0x10000u )
            {
              v70 = (unsigned __int16)v70;
            }
            else
            {
              v72 = *(_QWORD *)(v69 + 16);
              v73 = *(_DWORD *)(v72 + 2056);
              if ( (unsigned __int16)v70 >= v73 + ((*(unsigned __int16 *)(v72 + 2) + 0xFFFF) << 16) )
              {
                v75 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v70 >= v73 )
                {
                  v74 = *(_QWORD *)(v72 + 8LL * ((((unsigned __int16)v70 - v73) >> 16) + 1) + 8);
                  v71 = -65536 * (((unsigned __int16)v70 - v73) >> 16) - v73 + (unsigned __int16)v70;
                }
                else
                {
                  v74 = *(_QWORD *)(v72 + 8);
                }
                v75 = 0LL;
                if ( v71 < *(_DWORD *)(v74 + 20) )
                {
                  v75 = *(_QWORD *)v74 + 24LL * v71;
                }
              }
              if ( *(unsigned __int8 *)(v75 + 13) == WORD1(v70) )
              {
                v70 = (unsigned __int16)v70;
              }
            }
          }
          v76 = *(_QWORD *)(v69 + 16);
          v77 = *(_DWORD *)(v76 + 2056);
          if ( (unsigned int)v70 >= v77 + ((*(unsigned __int16 *)(v76 + 2) + 0xFFFF) << 16)
            || ((unsigned int)v70 >= v77
              ? (v78 = *(_QWORD *)(v76 + 8LL * ((((unsigned int)v70 - v77) >> 16) + 1) + 8),
                 v70 = -65536 * (((unsigned int)v70 - v77) >> 16) - v77 + (unsigned int)v70)
              : (v78 = *(_QWORD *)(v76 + 8)),
                (unsigned int)v70 >= *(_DWORD *)(v78 + 20)) )
          {
            v79 = 0LL;
          }
          else
          {
            v79 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v78 + 24) + 8 * (v70 >> 8)) + 16LL * (unsigned __int8)v70 + 8);
          }
          v80 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
          v81 = **(unsigned int **)this;
          if ( (unsigned int)v81 >= 0x10000 )
          {
            v82 = (unsigned __int16)v81;
            if ( *(_DWORD *)v80 <= 0x10000u )
            {
              v81 = (unsigned __int16)v81;
            }
            else
            {
              v83 = *(_QWORD *)(v80 + 16);
              v84 = *(_DWORD *)(v83 + 2056);
              if ( (unsigned __int16)v81 >= v84 + ((*(unsigned __int16 *)(v83 + 2) + 0xFFFF) << 16) )
              {
                v86 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v81 >= v84 )
                {
                  v85 = *(_QWORD *)(v83 + 8LL * ((((unsigned __int16)v81 - v84) >> 16) + 1) + 8);
                  v82 = -65536 * (((unsigned __int16)v81 - v84) >> 16) - v84 + (unsigned __int16)v81;
                }
                else
                {
                  v85 = *(_QWORD *)(v83 + 8);
                }
                v86 = 0LL;
                if ( v82 < *(_DWORD *)(v85 + 20) )
                {
                  v86 = *(_QWORD *)v85 + 24LL * v82;
                }
              }
              if ( *(unsigned __int8 *)(v86 + 13) == WORD1(v81) )
              {
                v81 = (unsigned __int16)v81;
              }
            }
          }
          v87 = *(_QWORD *)(v80 + 16);
          v88 = *(_DWORD *)(v87 + 2056);
          if ( (unsigned int)v81 >= v88 + ((*(unsigned __int16 *)(v87 + 2) + 0xFFFF) << 16)
            || ((unsigned int)v81 >= v88
              ? (v89 = *(_QWORD *)(v87 + 8LL * ((((unsigned int)v81 - v88) >> 16) + 1) + 8),
                 v81 = -65536 * (((unsigned int)v81 - v88) >> 16) - v88 + (unsigned int)v81)
              : (v89 = *(_QWORD *)(v87 + 8)),
                (unsigned int)v81 >= *(_DWORD *)(v89 + 20)) )
          {
            v90 = 0LL;
          }
          else
          {
            v90 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v89 + 24) + 8 * (v81 >> 8)) + 16LL * (unsigned __int8)v81 + 8);
          }
          v91 = (unsigned __int16)*v79 | (*v90 >> 8) & 0xFF0000;
          v92 = *(_QWORD *)(v45 + 24);
          for ( i = 0LL; i < v92; ++i )
          {
            v94 = *(_QWORD *)(v45 + 40);
            if ( *(_DWORD *)(v94 + 4 * i) == v91 )
            {
              *(_DWORD *)(v94 + 4 * i) = *(_DWORD *)(v94 + 4 * v92 - 4);
              *(_DWORD *)(*(_QWORD *)(v45 + 40) + 4LL * (*(_QWORD *)(v45 + 24))-- - 4) = 0;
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
  v46 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
  v47 = **(unsigned int **)this;
  if ( (unsigned int)v47 >= 0x10000 )
  {
    v48 = (unsigned __int16)v47;
    if ( *(_DWORD *)v46 <= 0x10000u )
    {
      v47 = (unsigned __int16)v47;
    }
    else
    {
      v49 = *(_QWORD *)(v46 + 16);
      v50 = *(_DWORD *)(v49 + 2056);
      if ( (unsigned __int16)v47 >= v50 + ((*(unsigned __int16 *)(v49 + 2) + 0xFFFF) << 16) )
      {
        v52 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v47 >= v50 )
        {
          v51 = *(_QWORD *)(v49 + 8LL * ((((unsigned __int16)v47 - v50) >> 16) + 1) + 8);
          v48 = -65536 * (((unsigned __int16)v47 - v50) >> 16) - v50 + (unsigned __int16)v47;
        }
        else
        {
          v51 = *(_QWORD *)(v49 + 8);
        }
        v52 = 0LL;
        if ( v48 < *(_DWORD *)(v51 + 20) )
        {
          v52 = *(_QWORD *)v51 + 24LL * v48;
        }
      }
      if ( *(unsigned __int8 *)(v52 + 13) == WORD1(v47) )
      {
        v47 = (unsigned __int16)v47;
      }
    }
  }
  v53 = *(_QWORD *)(v46 + 16);
  v54 = *(_DWORD *)(v53 + 2056);
  if ( (unsigned int)v47 >= v54 + ((*(unsigned __int16 *)(v53 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v47 >= v54
      ? (v55 = *(_QWORD *)(v53 + 8LL * ((((unsigned int)v47 - v54) >> 16) + 1) + 8),
         v47 = -65536 * (((unsigned int)v47 - v54) >> 16) - v54 + (unsigned int)v47)
      : (v55 = *(_QWORD *)(v53 + 8)),
        (unsigned int)v47 >= *(_DWORD *)(v55 + 20)) )
  {
    v56 = 0LL;
  }
  else
  {
    v56 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v55 + 24) + 8 * (v47 >> 8)) + 16LL * (unsigned __int8)v47 + 8);
  }
  v57 = (unsigned __int16)*v56 | (*v56 >> 8) & 0xFF0000;
  if ( v57 >= 0x10000 )
  {
    v58 = (unsigned __int16)*v56;
    if ( *(_DWORD *)v46 <= 0x10000u )
    {
      v57 = (unsigned __int16)*v56;
    }
    else
    {
      v59 = *(_QWORD *)(v46 + 16);
      v60 = *(_DWORD *)(v53 + 2056);
      if ( (unsigned __int16)*v56 >= v60 + ((*(unsigned __int16 *)(v59 + 2) + 0xFFFF) << 16) )
      {
        v62 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v56 >= v60 )
        {
          v61 = *(_QWORD *)(v59 + 8LL * ((((unsigned __int16)*v56 - v60) >> 16) + 1) + 8);
          v58 = -65536 * (((unsigned __int16)v57 - v60) >> 16) - v60 + (unsigned __int16)v57;
        }
        else
        {
          v61 = *(_QWORD *)(v59 + 8);
        }
        v62 = 0LL;
        if ( (unsigned int)v58 < *(_DWORD *)(v61 + 20) )
        {
          v62 = *(_QWORD *)v61 + 24 * v58;
        }
      }
      if ( *(unsigned __int8 *)(v62 + 13) == HIWORD(v57) )
      {
        v57 = (unsigned __int16)*v56;
      }
    }
  }
  v63 = *(_QWORD *)(v46 + 24);
  if ( v63 )
  {
    v95 = *(_DWORD *)(v63 + 4LL * (unsigned __int16)v57);
    if ( v95 )
    {
      if ( GdiHandleEntryDirectory::AcquireEntryLock(*(GdiHandleEntryDirectory **)(v46 + 16), v95, 1) )
      {
        GdiHandleEntryDirectory::ReleaseLockAndEntry(*(GdiHandleEntryDirectory **)(v46 + 16), v95, 1);
      }
      *(_DWORD *)(4LL * (unsigned __int16)v57 + *(_QWORD *)(v46 + 24)) = 0;
      --*(_DWORD *)(v46 + 4);
    }
  }
  v64 = *(_QWORD *)(v46 + 16);
  v65 = *(_DWORD *)(v64 + 2056);
  if ( v57 < v65 + ((*(unsigned __int16 *)(v64 + 2) + 0xFFFF) << 16) )
  {
    if ( v57 >= v65 )
    {
      v66 = *(__int64 **)(v64 + 8LL * (((v57 - v65) >> 16) + 1) + 8);
      v57 += -65536 * ((v57 - v65) >> 16) - v65;
    }
    else
    {
      v66 = *(__int64 **)(v64 + 8);
    }
    if ( v57 < *((_DWORD *)v66 + 5) )
    {
      v67 = *(_QWORD *)(*(_QWORD *)v66[3] + 8 * ((unsigned __int64)v57 >> 8));
      if ( *(_QWORD *)(v67 + 16LL * (unsigned __int8)v57 + 8) )
      {
        *(_QWORD *)(v67 + 16LL * (unsigned __int8)v57 + 8) = 0LL;
        v68 = *v66;
        *(_WORD *)(v68 + 24LL * v57 + 6) = 0;
        *(_DWORD *)(v68 + 24LL * v57) = *((_DWORD *)v66 + 3);
        --*((_DWORD *)v66 + 4);
        *((_DWORD *)v66 + 3) = v57;
      }
    }
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(*(_QWORD *)v66[3] + 8 * ((unsigned __int64)v57 >> 8)) + 16LL * (unsigned __int8)v57),
      0);
    KeLeaveCriticalRegion();
    *(_BYTE *)v64 = 0;
  }
  *(_QWORD *)v56 = 0LL;
  --*(_DWORD *)(v46 + 4);
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = 0LL;
  KeLeaveCriticalRegion();
}
