/*
 * XREFs of ?EmitReleaseCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 * Callees:
 *     ??_ECColorBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCKeyframeAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCSpriteVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ?EmitReleaseCommand@CResourceMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitReleaseCommand@CVisualTargetMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     _guard_dispatch_icall
 */

char __fastcall DirectComposition::CApplicationChannel::EmitReleaseCommands(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CBatch ***a2)
{
  DirectComposition::CResourceMarshaler *v4; // rbx
  char result; // al
  __int64 v6; // rax
  char (__fastcall *v7)(DirectComposition::CVisualTargetMarshaler *, struct DirectComposition::CBatch ***); // rax
  char v8; // al
  DirectComposition::CColorBrushMarshaler *(__fastcall *v9)(DirectComposition::CColorBrushMarshaler *, char); // rax

  while ( 1 )
  {
    v4 = (DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 62);
    if ( !v4 )
    {
      return 1;
    }
    *((_QWORD *)this + 62) = *((_QWORD *)v4 + 1);
    v6 = *(_QWORD *)v4;
    *((_QWORD *)v4 + 1) = 0LL;
    v7 = *(char (__fastcall **)(DirectComposition::CVisualTargetMarshaler *, struct DirectComposition::CBatch ***))(v6 + 56);
    if ( (char *)v7 == (char *)DirectComposition::CResourceMarshaler::EmitReleaseCommand )
    {
      v8 = DirectComposition::CResourceMarshaler::EmitReleaseCommand(v4, a2);
    }
    else
    {
      v8 = v7 == DirectComposition::CVisualTargetMarshaler::EmitReleaseCommand
         ? DirectComposition::CVisualTargetMarshaler::EmitReleaseCommand(v4, a2)
         : v7(v4, a2);
    }
    if ( !v8 )
    {
      break;
    }
    if ( (*(unsigned __int8 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v4 + 32LL))(v4) )
    {
      ++*((_DWORD *)*a2 + 29);
    }
    v9 = *(DirectComposition::CColorBrushMarshaler *(__fastcall **)(DirectComposition::CColorBrushMarshaler *, char))(*(_QWORD *)v4 + 96LL);
    if ( v9 == DirectComposition::CKeyframeAnimationMarshaler::`scalar deleting destructor' )
    {
      DirectComposition::CKeyframeAnimationMarshaler::`scalar deleting destructor'(v4, 1);
    }
    else if ( v9 == DirectComposition::CSpriteVisualMarshaler::`scalar deleting destructor' )
    {
      DirectComposition::CSpriteVisualMarshaler::`scalar deleting destructor'(v4, 1);
    }
    else if ( v9 == DirectComposition::CColorBrushMarshaler::`vector deleting destructor' )
    {
      DirectComposition::CColorBrushMarshaler::`vector deleting destructor'(v4, 1);
    }
    else
    {
      v9(v4, 1);
    }
  }
  *((_QWORD *)v4 + 1) = *((_QWORD *)this + 62);
  result = 0;
  *((_QWORD *)this + 62) = v4;
  return result;
}
