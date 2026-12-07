/*
 * XREFs of ??1CFlipToken@@MEAA@XZ
 * Callers:
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?Release@CCompositionFrame@@UEAAJXZ
 * Callees:
 *     ??1CToken@@UEAA@XZ
 *     ?Discard@CFlipToken@@UEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CFlipToken::~CFlipToken(CFlipToken *this)
{
  bool v1; // zf
  __int64 v3; // rcx

  v1 = *((_DWORD *)this + 6) == 6;
  *(_QWORD *)this = &CFlipToken::`vftable';
  if ( !v1 )
  {
    CFlipToken::Discard(this);
  }
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = *((_QWORD *)this + 77);
    if ( v3 )
    {
      if ( *((_BYTE *)this + 585) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
        *((_BYTE *)this + 585) = 0;
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 77) + 64LL))(*((_QWORD *)this + 77));
      *((_QWORD *)this + 77) = 0LL;
    }
  }
  CToken::~CToken(this);
}
