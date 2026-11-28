/*
 * XREFs of ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18053E780
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x180310C54 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x180310D4C (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x18053E818 (-_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SQM::GetSQMIDForTopView(SQM *this, const struct TOPVIEWKEY *a2)
{
  unsigned int SQMIDFromArray; // ebx
  const struct SQM::SQMSTRIDPAIR *v4; // [rsp+20h] [rbp-8h]
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  SQMIDFromArray = 23;
  if ( (int)SHGetTopViewDescription(this, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v6) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v6 + 80LL))(v6, &pv) >= 0 )
    {
      SQMIDFromArray = SQM::_FindSQMIDFromArray(
                         (LPCWSTR)pv,
                         (const unsigned __int16 *)1,
                         22,
                         (unsigned int)&off_180643690,
                         v4);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return SQMIDFromArray;
}
