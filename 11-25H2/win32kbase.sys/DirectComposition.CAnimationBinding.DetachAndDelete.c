/*
 * XREFs of ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?CompleteDisconnection@CApplicationChannel@DirectComposition@@MEAAX_N@Z
 *     ?DeleteAddingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 *     ?EmitBindingRemovalCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?NewRemovingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 *     ?RemoveExpiredAnimations@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?UnbindAllAnimations@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CAnimationBinding::DetachAndDelete(
        _DWORD *Buffer,
        struct DirectComposition::CApplicationChannel *this)
{
  _OWORD *v3; // rbx
  _QWORD *i; // rcx
  _QWORD *j; // rcx
  void *v6; // rax

  v3 = Buffer;
  if ( !Buffer[2] )
  {
    goto LABEL_10;
  }
  for ( i = (_QWORD *)(*((_QWORD *)Buffer + 2) + 40LL); (_OWORD *)*i != v3; i = (_QWORD *)(*i + 32LL) )
  {
    ;
  }
  *i = *((_QWORD *)v3 + 4);
  for ( j = (_QWORD *)(*((_QWORD *)v3 + 3) + 8LL); (_OWORD *)*j != v3; j = (_QWORD *)(*j + 40LL) )
  {
    ;
  }
  *j = *((_QWORD *)v3 + 5);
  if ( (*((_DWORD *)v3 + 2) & 3) != 0 )
  {
    v6 = (void *)(***((__int64 (__fastcall ****)(_QWORD))v3 + 3))(*((_QWORD *)v3 + 3));
    DirectComposition::CApplicationChannel::ReleaseResource(this, v6);
  }
  if ( *((_QWORD *)this + 47) )
  {
    Buffer = v3;
LABEL_10:
    GreDeleteFastMutex((char *)Buffer);
    return;
  }
  *((_QWORD *)this + 47) = v3;
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
}
