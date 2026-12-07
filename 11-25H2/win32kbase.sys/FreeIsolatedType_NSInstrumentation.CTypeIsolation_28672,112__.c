/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callees:
 *     memset
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rdi
  unsigned __int64 *v6; // r12
  __int64 *i; // r14
  __int64 v8; // r15
  unsigned __int64 v9; // r9
  __int64 v10; // r10
  unsigned __int64 *v11; // rbx
  ULONG v12; // esi
  unsigned __int64 *v13; // rbx
  __int64 *v14; // rcx
  __int64 **v15; // rax
  _QWORD *v16; // rax

  v5 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 4272LL) + 56LL);
  if ( v5 && a1 )
  {
    if ( *((_BYTE *)v5 + 36) )
    {
      memset(a1, 0, 0x70uLL);
      ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v5[3], a1);
    }
    else
    {
      v6 = (unsigned __int64 *)v5[2];
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v6, 0);
      for ( i = (__int64 *)*v5; ; i = (__int64 *)*i )
      {
        if ( i == v5 )
        {
          ExReleasePushLockSharedEx(v6, 0);
          KeLeaveCriticalRegion();
          KeBugCheckEx(0x164u, 0x21uLL, (ULONG_PTR)a1, 0LL, 0LL);
        }
        v8 = i[4];
        v9 = *(_QWORD *)(v8 + 8);
        v10 = *(_QWORD *)(v8 + 16);
        if ( (unsigned __int64)a1 >= (v10 ^ v9) && (unsigned __int64)a1 < (v10 ^ v9) + 28672 )
        {
          break;
        }
      }
      if ( ((unsigned __int16)a1 & 0xFFF) != 112 * (((unsigned __int16)a1 & 0xFFFu) / 0x70uLL) )
      {
        KeBugCheckEx(0x164u, 0x22uLL, (ULONG_PTR)a1, 0LL, 0LL);
      }
      if ( !RtlTestBit(
              (PRTL_BITMAP)(*(_QWORD *)(v8 + 24) ^ v10),
              ((unsigned __int16)a1 & 0xFFFu) / 0x70
            + 36 * (((unsigned int)a1 - ((unsigned int)v10 ^ (unsigned int)v9)) >> 12)) )
      {
        KeBugCheckEx(0x164u, 0x23uLL, (ULONG_PTR)a1, 0LL, 0LL);
      }
      v11 = *(unsigned __int64 **)v8;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v11, 0);
      v12 = ((unsigned __int16)a1 & 0xFFFu) / 0x70
          + 36 * ((unsigned int)((_DWORD)a1 - (*(_DWORD *)(v8 + 8) ^ *(_DWORD *)(v8 + 16))) >> 12);
      RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v8 + 16) ^ *(_QWORD *)(v8 + 24)), v12);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
      a1[3] = 0LL;
      a1[4] = 0LL;
      a1[5] = 0LL;
      a1[6] = 0LL;
      *(_DWORD *)(v8 + 32) = v12;
      ExReleasePushLockExclusiveEx(v11, 0);
      KeLeaveCriticalRegion();
      if ( i == (__int64 *)*v5 )
      {
        ExReleasePushLockSharedEx(v6, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v6, 0);
        KeLeaveCriticalRegion();
        v13 = (unsigned __int64 *)v5[2];
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v13, 0);
        v14 = (__int64 *)*i;
        if ( *(__int64 **)(*i + 8) != i
          || (v15 = (__int64 **)i[1], *v15 != i)
          || (*v15 = v14, v14[1] = (__int64)v15, v16 = (_QWORD *)*v5, *(__int64 **)(*v5 + 8) != v5) )
        {
          __fastfail(3u);
        }
        *i = (__int64)v16;
        i[1] = (__int64)v5;
        v16[1] = i;
        *v5 = (__int64)i;
        ExReleasePushLockExclusiveEx(v13, 0);
      }
      KeLeaveCriticalRegion();
    }
  }
}
