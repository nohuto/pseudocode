/*
 * XREFs of ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802646D0
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x18025D830 (-_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z.c)
 * Callees:
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z @ 0x18025B5F8 (--_GKeyboardInputProfile@@QEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x18025E4B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotK.c)
 *     ??8KeyboardInputProfile@@QEBA_NAEBV0@@Z @ 0x180264674 (--8KeyboardInputProfile@@QEBA_NAEBV0@@Z.c)
 */

void __fastcall KeyboardInputProfile::Append(struct KeyboardInputProfile *a1, struct KeyboardInputProfile *a2)
{
  struct KeyboardInputProfile *v3; // rdi
  _QWORD *v4; // rax
  int v5; // r9d

  v3 = a1;
  if ( !a1 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return;
    v5 = 282;
    goto LABEL_18;
  }
  if ( !a2 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return;
    v5 = 283;
    goto LABEL_18;
  }
  if ( *((_QWORD *)a2 + 9) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return;
    v5 = 284;
LABEL_18:
    McTemplateU0sqq_EventWriteTransfer((__int64)a1, (__int64)a2, "KeyboardInputProfile::Append", v5, 87);
    return;
  }
  while ( !KeyboardInputProfile::operator==((__int64)a2, (__int64)v3) )
  {
    if ( *(_WORD *)a2 == *(_WORD *)v3 )
      *((_WORD *)a2 + 28) = *((_WORD *)v3 + 28) + 1;
    v4 = (_QWORD *)((char *)v3 + 72);
    v3 = (struct KeyboardInputProfile *)*((_QWORD *)v3 + 9);
    if ( !v3 )
    {
      *v4 = a2;
      return;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
    *((_DWORD *)v3 + 16) = *((_DWORD *)a2 + 16);
  KeyboardInputProfile::`scalar deleting destructor'(a2);
}
