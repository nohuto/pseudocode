/*
 * XREFs of ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x18033D0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x18033CCC0 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::OnItemChanged(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  struct _FILETIME v10; // [rsp+40h] [rbp+18h] BYREF
  RTL_SRWLOCK *v11; // [rsp+48h] [rbp+20h] BYREF

  wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)(a1 + 80));
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10 = SystemTimeAsFileTime;
  if ( !a2 )
  {
    *(_FILETIME *)(a1 + 68) = SystemTimeAsFileTime;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
LABEL_7:
    v6 = 0;
    goto LABEL_8;
  }
  v4 = a2 - 1;
  if ( v4 && (unsigned int)(v4 - 1) > 1 )
    goto LABEL_7;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  v5 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
         (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)a1,
         &v10);
  v6 = v5;
  if ( v5 >= 0 )
    goto LABEL_7;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF6,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    (const char *)(unsigned int)v5);
LABEL_8:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  return v6;
}
