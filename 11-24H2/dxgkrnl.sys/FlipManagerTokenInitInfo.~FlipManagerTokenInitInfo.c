/*
 * XREFs of ??1FlipManagerTokenInitInfo@@QEAA@XZ
 * Callers:
 *     ?FlipManagerCreateConsumerTokenOperation@@YAJPEAX_KPEAUFlipManagerTokenInitInfo@@@Z
 *     NtTokenManagerCreateFlipObjectReturnTokenHandle
 *     NtTokenManagerCreateFlipObjectTokenHandle
 * Callees:
 *     ??_GFlipManagerTokenIFlipInfo@@QEAAPEAXI@Z
 *     _guard_dispatch_icall
 */

void __fastcall FlipManagerTokenInitInfo::~FlipManagerTokenInitInfo(FlipManagerTokenInitInfo *this)
{
  void *v2; // rcx
  FlipManagerTokenIFlipInfo *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( *(_QWORD *)this )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  }
  v3 = (FlipManagerTokenIFlipInfo *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    FlipManagerTokenIFlipInfo::`scalar deleting destructor'(v3);
  }
}
