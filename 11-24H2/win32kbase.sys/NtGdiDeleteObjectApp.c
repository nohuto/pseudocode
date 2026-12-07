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

__int64 __fastcall NtGdiDeleteObjectApp(struct HOBJ__ *a1)
{
  unsigned int v2; // edi
  unsigned int v3; // ebp
  unsigned int v4; // esi
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r10
  unsigned int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // r11d
  __int64 v11; // r9
  __int64 v12; // rax
  int v14; // eax
  OBJECT *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  unsigned int v19; // edi
  unsigned int v20; // edi
  unsigned int v21; // edi
  unsigned int v22; // edi
  __int64 v23; // rcx
  unsigned int v24; // edi
  __int64 v25; // r8
  _ERESOURCE *v26; // rbx
  unsigned int (__fastcall *v27)(struct HOBJ__ *, _QWORD); // rax
  __int64 SessionState; // rax
  HSEMAPHORE v29; // rax
  __int64 v30; // r8
  unsigned int v31; // edi
  __int64 v32; // r8
  _ERESOURCE *v33; // rbx
  struct _GRETHREAD *v34; // rax
  bool v35; // zf
  _ERESOURCE *v36; // rbx
  struct _GRETHREAD *v37; // rax
  OBJECT *v38; // [rsp+30h] [rbp-58h] BYREF
  __int64 v39[5]; // [rsp+38h] [rbp-50h] BYREF
  int v40; // [rsp+60h] [rbp-28h]
  HSEMAPHORE v41; // [rsp+90h] [rbp+8h] BYREF
  HSEMAPHORE v42; // [rsp+98h] [rbp+10h] BYREF

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v2 = ((unsigned int)a1 >> 16) & 0x1F;
  v3 = 0;
  v4 = 1;
  v5 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v6 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v7 = *(_QWORD *)(v5 + 5672);
  if ( (unsigned int)v6 >= 0x10000 )
  {
    v8 = (unsigned __int16)a1;
    if ( *(_DWORD *)v7 <= 0x10000u )
    {
      v6 = (unsigned __int16)a1;
    }
    else
    {
      v9 = *(_QWORD *)(v7 + 16);
      v10 = *(_DWORD *)(v9 + 2056);
      if ( (unsigned __int16)a1 >= v10 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16) )
      {
        v12 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)a1 >= v10 )
        {
          v11 = *(_QWORD *)(v9 + 8LL * ((((unsigned __int16)a1 - v10) >> 16) + 1) + 8);
          v8 = -65536 * (((unsigned __int16)v6 - v10) >> 16) - v10 + (unsigned __int16)v6;
        }
        else
        {
          v11 = *(_QWORD *)(v9 + 8);
        }
        v12 = 0LL;
        if ( v8 < *(_DWORD *)(v11 + 20) )
        {
          v12 = *(_QWORD *)v11 + 24LL * v8;
        }
      }
      v5 = *(unsigned __int8 *)(v12 + 13);
      if ( (_DWORD)v5 == WORD1(v6) )
      {
        v6 = (unsigned __int16)a1;
      }
    }
  }
  v16 = *(_QWORD *)(v7 + 16);
  v17 = *(unsigned int *)(v16 + 2056);
  if ( (unsigned int)v6 < (unsigned int)v17 + ((*(unsigned __int16 *)(v16 + 2) + 0xFFFF) << 16) )
  {
    if ( (unsigned int)v6 >= (unsigned int)v17 )
    {
      v5 = ((unsigned int)(v6 - v17) >> 16) + 1;
      v18 = *(_QWORD *)(v16 + 8 * v5 + 8);
      v6 = -65536 * ((unsigned int)(v6 - v17) >> 16) - (unsigned int)v17 + (unsigned int)v6;
    }
    else
    {
      v18 = *(_QWORD *)(v16 + 8);
    }
    v16 = 0LL;
    if ( (unsigned int)v6 < *(_DWORD *)(v18 + 20) )
    {
      v17 = (unsigned int)v6;
      v6 >>= 8;
      v5 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 24) + 8 * v6) + 16LL * (unsigned __int8)v17 + 8);
      if ( v5 )
      {
        v5 = 3 * v17;
        v16 = *(_QWORD *)v18 + 24 * v17;
      }
    }
    if ( v16 )
    {
      if ( *(unsigned __int8 *)(v16 + 14) == v2 )
      {
        v5 = (unsigned int)a1 >> 16;
        if ( *(_WORD *)(v16 + 12) == WORD1(a1) && (*(_DWORD *)(v16 + 8) & 0xFFFFFFFE) == 0 )
        {
          LOBYTE(v3) = a1 != 0LL;
          return v3;
        }
      }
    }
  }
  if ( v2 == 4 )
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v38, (__int64)a1, 0, 0);
    v15 = v38;
    if ( !v38 || *((_DWORD *)v38 + 19) || (v14 = RGNOBJAPI::bDeleteRGNOBJAPI(&v38), v15 = v38, !v14) )
    {
      v4 = 0;
    }
    if ( !v40 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v38);
      v15 = v38;
    }
    if ( v15 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v15);
    }
    PopThreadGuardedObject(v39);
    return v4;
  }
  else
  {
    v19 = v2 - 1;
    if ( !v19 )
    {
      return GrepDeleteDC((HDC)a1, 0);
    }
    v20 = v19 - 4;
    if ( v20 )
    {
      v21 = v20 - 3;
      if ( !v21 )
      {
        SessionState = W32GetSessionState(v5);
        SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v42, *(_ERESOURCE ***)(SessionState + 88));
        v29 = (HSEMAPHORE)HmgShareLockCheck((__int64)a1, 8);
        v41 = v29;
        if ( v29 )
        {
          if ( ((_DWORD)v29[6] & 0x1000000) == 0 )
          {
            v31 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v41, 0);
            if ( v41 )
            {
              HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v41, 0LL);
            }
            v33 = (_ERESOURCE *)v42;
            if ( v42 )
            {
              EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v42, v32);
              v34 = GreGetCurrentThreadCrossSessionCheck();
              if ( v34 )
              {
                v35 = (*((_BYTE *)v34 + 21))-- == 1;
                if ( v35 )
                {
                  *(_QWORD *)v34 &= ~0x2000uLL;
                }
              }
              GreReleaseSemaphoreSharedInternal(v33);
            }
            return v31;
          }
          HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v29, 0LL);
        }
        v36 = (_ERESOURCE *)v42;
        if ( v42 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v42, v30);
          v37 = GreGetCurrentThreadCrossSessionCheck();
          if ( v37 )
          {
            v35 = (*((_BYTE *)v37 + 21))-- == 1;
            if ( v35 )
            {
              *(_QWORD *)v37 &= ~0x2000uLL;
            }
          }
          GreReleaseSemaphoreSharedInternal(v36);
        }
        return 0LL;
      }
      v22 = v21 - 2;
      if ( v22 )
      {
        if ( v22 != 6 )
        {
          return 0LL;
        }
        return bDeleteBrush(a1, 0, 0);
      }
      else
      {
        v27 = *(unsigned int (__fastcall **)(struct HOBJ__ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     v5,
                                                                                     v6,
                                                                                     v16,
                                                                                     v17)
                                                                                 + 24)
                                                                     + 592LL);
        if ( v27 )
        {
          return v27(a1, 0LL);
        }
        return v3;
      }
    }
    else
    {
      SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v41);
      v24 = bDeleteSurface((unsigned int)a1);
      v26 = (_ERESOURCE *)v41;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v23, &LockRelease, v25, v41, L"DynamicModeChange");
      }
      GrepReleaseLockValidate<1>();
      GreReleaseSemaphoreSharedInternal(v26);
      return v24;
    }
  }
}
