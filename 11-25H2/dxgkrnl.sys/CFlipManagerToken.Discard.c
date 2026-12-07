/*
 * XREFs of ?Discard@CFlipManagerToken@@UEAAXXZ
 * Callers:
 *     ?Delete@CFlipManagerToken@@UEAAJPEAX@Z
 * Callees:
 *     ??_GFlipManagerTokenIFlipInfo@@QEAAPEAXI@Z
 *     ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall CFlipManagerToken::Discard(CFlipManagerToken *this)
{
  FlipManagerTokenIFlipInfo *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  v2 = (FlipManagerTokenIFlipInfo *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    FlipManagerTokenIFlipInfo::`scalar deleting destructor'(v2);
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( !*((_DWORD *)this + 6) && *((_BYTE *)this + 115) )
  {
    (*(void (__fastcall **)(CFlipManagerToken *))(*(_QWORD *)this + 16LL))(this);
    (*(void (__fastcall **)(CFlipManagerToken *))(*(_QWORD *)this + 24LL))(this);
    FlipManagerConsumerImmediateTokenCompleted((CFlipManagerToken *)((char *)this - 8), 0LL, 0LL);
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_DWORD *)this + 6) = 6;
}
