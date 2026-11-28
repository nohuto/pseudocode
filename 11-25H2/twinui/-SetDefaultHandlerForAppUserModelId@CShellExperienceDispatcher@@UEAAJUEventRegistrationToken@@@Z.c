/*
 * XREFs of ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18011FF90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800866EC (--8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::SetDefaultHandlerForAppUserModelId(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  _QWORD *i; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *Ptr; // rbx
  _QWORD *v9; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v11, this + 17);
  for ( i = this[6].Ptr; ; i += 5 )
  {
    if ( i == this[7].Ptr )
    {
      v5 = -2147319765;
      v6 = 532LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)v5);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
      return v5;
    }
    if ( i[3] == a2.value )
      break;
  }
  Ptr = this[6].Ptr;
  v9 = this[7].Ptr;
  while ( Ptr != v9 )
  {
    if ( Ptr[3] != i[3]
      && *((_BYTE *)Ptr + 32)
      && Microsoft::WRL::Wrappers::operator==((HSTRING *)(Ptr[1] + 8LL), (HSTRING *)(i[1] + 8LL)) )
    {
      v5 = -2147019873;
      v6 = 541LL;
      goto LABEL_6;
    }
    Ptr += 5;
  }
  *((_BYTE *)i + 32) = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  return 0LL;
}
