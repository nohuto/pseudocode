/*
 * XREFs of ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z
 * Callees:
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SQM::GetSQMIDForTopView(SQM *this, const struct TOPVIEWKEY *a2)
{
  unsigned int SQMIDFromArray; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  SQMIDFromArray = 23;
  if ( (int)SHGetTopViewDescription((__int64)this, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v5) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v5 + 80LL))(v5, &pv) >= 0 )
    {
      SQMIDFromArray = SQM::_FindSQMIDFromArray(
                         (LPCWSTR)pv,
                         (const unsigned __int16 *)1,
                         0x16u,
                         (__int64)&off_18065ACF0);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return SQMIDFromArray;
}
