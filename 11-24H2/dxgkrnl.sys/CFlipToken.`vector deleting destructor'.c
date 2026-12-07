/*
 * XREFs of ??_ECFlipToken@@MEAAPEAXI@Z
 * Callers:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 * Callees:
 *     ??1CToken@@UEAA@XZ
 *     ?Discard@CFlipToken@@UEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

CFlipToken *__fastcall CFlipToken::`vector deleting destructor'(CFlipToken *this, char a2)
{
  bool v2; // zf
  __int64 v5; // rcx

  v2 = *((_DWORD *)this + 6) == 6;
  *(_QWORD *)this = &CFlipToken::`vftable';
  if ( !v2 )
  {
    CFlipToken::Discard(this);
  }
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *((_QWORD *)this + 77);
    if ( v5 )
    {
      if ( *((_BYTE *)this + 585) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL))(v5);
        *((_BYTE *)this + 585) = 0;
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 77) + 64LL))(*((_QWORD *)this + 77));
      *((_QWORD *)this + 77) = 0LL;
    }
  }
  CToken::~CToken(this);
  if ( (a2 & 1) != 0 )
  {
    ExFreePoolWithTag(this, 0);
  }
  return this;
}
