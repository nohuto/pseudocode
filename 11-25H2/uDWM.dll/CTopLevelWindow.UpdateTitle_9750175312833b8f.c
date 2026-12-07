/*
 * XREFs of ?UpdateTitle@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetText@CDWriteText@@UEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateTitle(CTopLevelWindow *this)
{
  unsigned __int32 v2; // ebx
  CDWriteText *v3; // rcx
  const unsigned __int16 *v5; // rdx
  signed __int32 v6; // eax

  v2 = 0;
  v3 = (CDWriteText *)*((_QWORD *)this + 66);
  if ( v3 )
  {
    v5 = *(const unsigned __int16 **)(*((_QWORD *)this + 89) + 16LL);
    if ( *(__int64 (__fastcall **)(CDWriteText *, const unsigned __int16 *))(*(_QWORD *)v3 + 48LL) == CDWriteText::SetText )
    {
      v6 = CDWriteText::SetText(v3, v5);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(CDWriteText *, const unsigned __int16 *))(*(_QWORD *)v3 + 48LL))(v3, v5);
    }
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x144Au, 0LL);
    }
  }
  return v2;
}
