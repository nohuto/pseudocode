/*
 * XREFs of ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     wil::details::lambda_call__lambda_60d73b52757ccff8abd34fb69055d725___::_lambda_call__lambda_60d73b52757ccff8abd34fb69055d725___
 *     wil::details::lambda_call__lambda_9559e19d811c20b95eeab3b486fc6e42___::_lambda_call__lambda_9559e19d811c20b95eeab3b486fc6e42___
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     _invalid_parameter_noinfo
 *     memmove_0
 */

unsigned __int64 __fastcall ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  void *v6; // r9
  unsigned int v7; // ebx
  const void *v8; // rdx

  result = a2 + 1;
  if ( a2 == -1LL || result < a2 || (v4 = a1[1], result > v4) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  v5 = v4 - result;
  if ( v5 )
  {
    if ( 8 * v5 )
    {
      v6 = (void *)(*a1 + 8 * a2);
      if ( !v6 || (v8 = (const void *)(*a1 + 8 * result)) == 0LL )
      {
        v7 = 22;
        *(_DWORD *)_o__errno() = 22;
        invalid_parameter_noinfo();
LABEL_9:
        result = ATL::AtlCrtErrorCheck(v7);
        goto LABEL_10;
      }
      memmove_0(v6, v8, 8 * v5);
    }
    v7 = 0;
    goto LABEL_9;
  }
LABEL_10:
  --a1[1];
  return result;
}
