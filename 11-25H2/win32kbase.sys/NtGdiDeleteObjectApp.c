/*
 * XREFs of NtGdiDeleteObjectApp
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bDeleteBrush
 *     bDeleteSurface
 *     EtwTraceGreLockReleaseSemaphore
 *     GrepDeleteDC
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 *     McTemplateK0pz_EtwWriteTransfer
 *     PopThreadGuardedObject
 */

__int64 __fastcall NtGdiDeleteObjectApp(struct HOBJ__ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  unsigned int v6; // ebp
  unsigned int v7; // esi
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // r10
  unsigned int v11; // r8d
  __int64 v12; // r9
  unsigned int v13; // r11d
  __int64 v14; // r9
  __int64 v15; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  OBJECT *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r10
  unsigned int v25; // edi
  unsigned int v26; // edi
  unsigned int v27; // edi
  unsigned int v28; // edi
  __int64 v29; // rcx
  unsigned int v30; // edi
  __int64 v31; // r8
  _ERESOURCE *v32; // rbx
  unsigned int (__fastcall *v33)(struct HOBJ__ *, _QWORD); // rax
  __int64 SessionState; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  HSEMAPHORE v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned int v41; // edi
  __int64 v42; // r8
  _ERESOURCE *v43; // rbx
  struct _GRETHREAD *v44; // rax
  bool v45; // zf
  _ERESOURCE *v46; // rbx
  struct _GRETHREAD *v47; // rax
  OBJECT *v48; // [rsp+30h] [rbp-58h] BYREF
  __int64 v49[5]; // [rsp+38h] [rbp-50h] BYREF
  int v50; // [rsp+60h] [rbp-28h]
  HSEMAPHORE v51; // [rsp+90h] [rbp+8h] BYREF
  HSEMAPHORE v52; // [rsp+98h] [rbp+10h] BYREF

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v5 = ((unsigned int)a1 >> 16) & 0x1F;
  v6 = 0;
  v7 = 1;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v9 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v10 = *(_QWORD *)(v8 + 5672);
  if ( (unsigned int)v9 >= 0x10000 )
  {
    v11 = (unsigned __int16)a1;
    if ( *(_DWORD *)v10 <= 0x10000u )
    {
      v9 = (unsigned __int16)a1;
    }
    else
    {
      v12 = *(_QWORD *)(v10 + 16);
      v13 = *(_DWORD *)(v12 + 2056);
      if ( (unsigned __int16)a1 >= v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16) )
      {
        v15 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)a1 >= v13 )
        {
          v14 = *(_QWORD *)(v12 + 8LL * ((((unsigned __int16)a1 - v13) >> 16) + 1) + 8);
          v11 = -65536 * (((unsigned __int16)v9 - v13) >> 16) - v13 + (unsigned __int16)v9;
        }
        else
        {
          v14 = *(_QWORD *)(v12 + 8);
        }
        v15 = 0LL;
        if ( v11 < *(_DWORD *)(v14 + 20) )
        {
          v15 = *(_QWORD *)v14 + 24LL * v11;
        }
      }
      v8 = *(unsigned __int8 *)(v15 + 13);
      if ( (_DWORD)v8 == WORD1(v9) )
      {
        v9 = (unsigned __int16)a1;
      }
    }
  }
  v22 = *(_QWORD *)(v10 + 16);
  v23 = *(unsigned int *)(v22 + 2056);
  if ( (unsigned int)v9 < (unsigned int)v23 + ((*(unsigned __int16 *)(v22 + 2) + 0xFFFF) << 16) )
  {
    if ( (unsigned int)v9 >= (unsigned int)v23 )
    {
      v8 = ((unsigned int)(v9 - v23) >> 16) + 1;
      v24 = *(_QWORD *)(v22 + 8 * v8 + 8);
      v9 = -65536 * ((unsigned int)(v9 - v23) >> 16) - (unsigned int)v23 + (unsigned int)v9;
    }
    else
    {
      v24 = *(_QWORD *)(v22 + 8);
    }
    v22 = 0LL;
    if ( (unsigned int)v9 < *(_DWORD *)(v24 + 20) )
    {
      v23 = (unsigned int)v9;
      v9 >>= 8;
      v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v24 + 24) + 8 * v9) + 16LL * (unsigned __int8)v23 + 8);
      if ( v8 )
      {
        v8 = 3 * v23;
        v22 = *(_QWORD *)v24 + 24 * v23;
      }
    }
    if ( v22 )
    {
      if ( *(unsigned __int8 *)(v22 + 14) == v5 )
      {
        v8 = (unsigned int)a1 >> 16;
        if ( *(_WORD *)(v22 + 12) == WORD1(a1) && (*(_DWORD *)(v22 + 8) & 0xFFFFFFFE) == 0 )
        {
          LOBYTE(v6) = a1 != 0LL;
          return v6;
        }
      }
    }
  }
  if ( v5 == 4 )
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v48, (__int64)a1, 0, 0);
    v21 = v48;
    if ( !v48 || *((_DWORD *)v48 + 19) || (v17 = RGNOBJAPI::bDeleteRGNOBJAPI(&v48, v18, v19, v20), v21 = v48, !v17) )
    {
      v7 = 0;
    }
    if ( !v50 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v48, v18, v19, v20);
      v21 = v48;
    }
    if ( v21 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v21, v18, v19, v20);
    }
    PopThreadGuardedObject(v49);
    return v7;
  }
  else
  {
    v25 = v5 - 1;
    if ( !v25 )
    {
      return GrepDeleteDC((HDC)a1, 0LL, v22, v23);
    }
    v26 = v25 - 4;
    if ( v26 )
    {
      v27 = v26 - 3;
      if ( !v27 )
      {
        SessionState = W32GetSessionState(v8, v9, v22, v23);
        SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v52, *(_ERESOURCE ***)(SessionState + 88));
        LOBYTE(v35) = 8;
        v38 = (HSEMAPHORE)HmgShareLockCheck((__int64)a1, v35, v36, v37);
        v51 = v38;
        if ( v38 )
        {
          if ( ((_DWORD)v38[6] & 0x1000000) == 0 )
          {
            v41 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v51, 0LL, v39, v40);
            if ( v51 )
            {
              HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v51, 0LL);
            }
            v43 = (_ERESOURCE *)v52;
            if ( v52 )
            {
              EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v52, v42);
              v44 = GreGetCurrentThreadCrossSessionCheck();
              if ( v44 )
              {
                v45 = (*((_BYTE *)v44 + 21))-- == 1;
                if ( v45 )
                {
                  *(_QWORD *)v44 &= ~0x2000uLL;
                }
              }
              GreReleaseSemaphoreSharedInternal(v43);
            }
            return v41;
          }
          HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v38, 0LL);
        }
        v46 = (_ERESOURCE *)v52;
        if ( v52 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v52, v39);
          v47 = GreGetCurrentThreadCrossSessionCheck();
          if ( v47 )
          {
            v45 = (*((_BYTE *)v47 + 21))-- == 1;
            if ( v45 )
            {
              *(_QWORD *)v47 &= ~0x2000uLL;
            }
          }
          GreReleaseSemaphoreSharedInternal(v46);
        }
        return 0LL;
      }
      v28 = v27 - 2;
      if ( v28 )
      {
        if ( v28 != 6 )
        {
          return 0LL;
        }
        return bDeleteBrush(a1, 0LL, 0LL, v23);
      }
      else
      {
        v33 = *(unsigned int (__fastcall **)(struct HOBJ__ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     v8,
                                                                                     v9,
                                                                                     v22,
                                                                                     v23)
                                                                                 + 24)
                                                                     + 592LL);
        if ( v33 )
        {
          return v33(a1, 0LL);
        }
        return v6;
      }
    }
    else
    {
      SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v51, v9, v22, v23);
      v30 = bDeleteSurface((unsigned int)a1);
      v32 = (_ERESOURCE *)v51;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v29, &LockRelease, v31, v51, L"DynamicModeChange");
      }
      GrepReleaseLockValidate<1>();
      GreReleaseSemaphoreSharedInternal(v32);
      return v30;
    }
  }
}
