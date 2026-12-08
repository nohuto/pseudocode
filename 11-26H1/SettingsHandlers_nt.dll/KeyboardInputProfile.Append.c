/*
 * XREFs of ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z
 * Callers:
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ??8KeyboardInputProfile@@QEBA_NAEBV0@@Z
 *     ??_GKeyboardInputProfile@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ
 *     McTemplateU0sqq_EventWriteTransfer
 */

void __fastcall KeyboardInputProfile::Append(struct KeyboardInputProfile *a1, struct KeyboardInputProfile *a2)
{
  struct KeyboardInputProfile *v3; // rdi
  struct KeyboardInputProfile **v4; // rax
  int v5; // r9d

  v3 = a1;
  if ( !a1 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
    {
      return;
    }
    v5 = 282;
    goto LABEL_18;
  }
  if ( !a2 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
    {
      return;
    }
    v5 = 283;
    goto LABEL_18;
  }
  if ( *((_QWORD *)a2 + 9) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
    {
      return;
    }
    v5 = 284;
LABEL_18:
    McTemplateU0sqq_EventWriteTransfer((__int64)a1, (__int64)a2, "KeyboardInputProfile::Append", v5, 87);
    return;
  }
  while ( !KeyboardInputProfile::operator==((__int64)a2, (__int64)v3) )
  {
    if ( *(_WORD *)a2 == *(_WORD *)v3 )
    {
      *((_WORD *)a2 + 28) = *((_WORD *)v3 + 28) + 1;
    }
    v4 = (struct KeyboardInputProfile **)((char *)v3 + 72);
    v3 = (struct KeyboardInputProfile *)*((_QWORD *)v3 + 9);
    if ( !v3 )
    {
      *v4 = a2;
      return;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
  {
    *((_DWORD *)v3 + 16) = *((_DWORD *)a2 + 16);
  }
  KeyboardInputProfile::`scalar deleting destructor'(a2);
}
