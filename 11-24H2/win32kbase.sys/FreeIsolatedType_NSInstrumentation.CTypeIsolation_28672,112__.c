/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 * Callees:
 *     memset
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(_OWORD *a1)
{
  __int64 *v2; // rdi
  unsigned __int64 *v3; // r12
  __int64 *i; // r14
  __int64 v5; // r15
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  unsigned __int64 *v8; // rbx
  ULONG v9; // esi
  unsigned __int64 *v10; // rbx
  __int64 *v11; // rcx
  __int64 **v12; // rax
  _QWORD *v13; // rax

  v2 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4272LL) + 56LL);
  if ( v2 && a1 )
  {
    if ( *((_BYTE *)v2 + 36) )
    {
      memset(a1, 0, 0x70uLL);
      ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v2[3], a1);
    }
    else
    {
      v3 = (unsigned __int64 *)v2[2];
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v3, 0);
      for ( i = (__int64 *)*v2; ; i = (__int64 *)*i )
      {
        if ( i == v2 )
        {
          ExReleasePushLockSharedEx(v3, 0);
          KeLeaveCriticalRegion();
          KeBugCheckEx(0x164u, 0x21uLL, (ULONG_PTR)a1, 0LL, 0LL);
        }
        v5 = i[4];
        v6 = *(_QWORD *)(v5 + 8);
        v7 = *(_QWORD *)(v5 + 16);
        if ( (unsigned __int64)a1 >= (v7 ^ v6) && (unsigned __int64)a1 < (v7 ^ v6) + 28672 )
        {
          break;
        }
      }
      if ( ((unsigned __int16)a1 & 0xFFF) != 112 * (((unsigned __int16)a1 & 0xFFFu) / 0x70uLL) )
      {
        KeBugCheckEx(0x164u, 0x22uLL, (ULONG_PTR)a1, 0LL, 0LL);
      }
      if ( !RtlTestBit(
              (PRTL_BITMAP)(*(_QWORD *)(v5 + 24) ^ v7),
              ((unsigned __int16)a1 & 0xFFFu) / 0x70
            + 36 * (((unsigned int)a1 - ((unsigned int)v7 ^ (unsigned int)v6)) >> 12)) )
      {
        KeBugCheckEx(0x164u, 0x23uLL, (ULONG_PTR)a1, 0LL, 0LL);
      }
      v8 = *(unsigned __int64 **)v5;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v8, 0);
      v9 = ((unsigned __int16)a1 & 0xFFFu) / 0x70
         + 36 * ((unsigned int)((_DWORD)a1 - (*(_DWORD *)(v5 + 8) ^ *(_DWORD *)(v5 + 16))) >> 12);
      RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v5 + 16) ^ *(_QWORD *)(v5 + 24)), v9);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
      a1[3] = 0LL;
      a1[4] = 0LL;
      a1[5] = 0LL;
      a1[6] = 0LL;
      *(_DWORD *)(v5 + 32) = v9;
      ExReleasePushLockExclusiveEx(v8, 0);
      KeLeaveCriticalRegion();
      if ( i == (__int64 *)*v2 )
      {
        ExReleasePushLockSharedEx(v3, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v3, 0);
        KeLeaveCriticalRegion();
        v10 = (unsigned __int64 *)v2[2];
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v10, 0);
        v11 = (__int64 *)*i;
        if ( *(__int64 **)(*i + 8) != i
          || (v12 = (__int64 **)i[1], *v12 != i)
          || (*v12 = v11, v11[1] = (__int64)v12, v13 = (_QWORD *)*v2, *(__int64 **)(*v2 + 8) != v2) )
        {
          __fastfail(3u);
        }
        *i = (__int64)v13;
        i[1] = (__int64)v2;
        v13[1] = i;
        *v2 = (__int64)i;
        ExReleasePushLockExclusiveEx(v10, 0);
      }
      KeLeaveCriticalRegion();
    }
  }
}
