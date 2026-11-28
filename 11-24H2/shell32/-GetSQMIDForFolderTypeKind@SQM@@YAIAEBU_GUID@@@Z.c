/*
 * XREFs of ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x18053E6D8
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x180310C54 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x180310D4C (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x18053E818 (-_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SQM::GetSQMIDForFolderTypeKind(SQM *this, const struct _GUID *a2, __int64 a3, __int64 a4)
{
  unsigned int SQMIDFromArray; // ebx
  const struct SQM::SQMSTRIDPAIR *v6; // [rsp+20h] [rbp-8h]
  LPWSTR pszPath; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  SQMIDFromArray = -1;
  if ( (int)SHGetFolderTypeDescription(this, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v8, a4) >= 0 )
  {
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)v8 + 48LL))(v8, &pszPath) >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      SQMIDFromArray = SQM::_FindSQMIDFromArray(pszPath, 0LL, 9, (unsigned int)&off_1806437F0, v6);
      CoTaskMemFree(pszPath);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return SQMIDFromArray;
}
