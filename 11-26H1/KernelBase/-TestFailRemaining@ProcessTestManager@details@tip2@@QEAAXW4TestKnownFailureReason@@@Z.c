/*
 * XREFs of ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180109C2C
 * Callers:
 *     ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x1800F5DC0 (--1ProcessTestManager@details@tip2@@QEAA@XZ.c)
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x180109C00 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180105094 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4Tes.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180175230 (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 */

void __fastcall tip2::details::ProcessTestManager::TestFailRemaining(_RTL_SRWLOCK *a1, __int16 a2)
{
  char *Ptr; // rbx
  __int64 v5; // rax
  char *v6; // rsi
  __int64 v7; // rcx
  __m128i v8; // xmm1
  _DWORD *v9; // rdx
  int v10; // eax
  void *v11; // rdx
  _BYTE v12[20]; // [rsp+20h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-18h] BYREF
  PVOID v14; // [rsp+48h] [rbp-8h]
  _RTL_SRWLOCK *v15; // [rsp+70h] [rbp+20h] BYREF

  v14 = 0LL;
  *(_OWORD *)P = 0LL;
  wil::AcquireSRWLockExclusive(&v15, a1);
  Ptr = (char *)a1[1].Ptr;
  v5 = 8 * (__int64)a1[3].Ptr;
  v6 = &Ptr[v5];
  if ( v5 )
  {
    do
    {
      v7 = *(_QWORD *)Ptr;
      if ( (*(_DWORD *)(*(_QWORD *)Ptr + 60LL) & 0x100) == 0 )
      {
        v8 = *(__m128i *)(v7 + 12);
        v9 = P[1];
        v10 = *(_DWORD *)(v7 + 8);
        *(__m128i *)&v12[4] = v8;
        *(_DWORD *)v12 = v10;
        if ( P[1] == v14 )
        {
          std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Emplace_reallocate<tip2::details::TestIdentifier>(
            P,
            P[1],
            v12);
        }
        else
        {
          *(_OWORD *)P[1] = *(_OWORD *)v12;
          v9[4] = _mm_cvtsi128_si32(_mm_srli_si128(v8, 12));
          P[1] = (char *)P[1] + 20;
        }
      }
      Ptr += 8;
    }
    while ( Ptr != v6 );
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
  tip2::details::FailTests<tip2::details::ProcessTestManager>(a1, a2, (__int64 *)P);
  if ( P[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(P[0], v11);
}
