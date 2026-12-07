/*
 * XREFs of ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z
 * Callers:
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z
 * Callees:
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SQM::GetSQMIDForFolderTypeKind(SQM *this, const struct _GUID *a2)
{
  unsigned int SQMIDFromArray; // ebx
  LPWSTR pszPath; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  SQMIDFromArray = -1;
  if ( (int)SHGetFolderTypeDescription((__int64)this, (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (__int64)&v5) >= 0 )
  {
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)v5 + 48LL))(v5, &pszPath) >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      SQMIDFromArray = SQM::_FindSQMIDFromArray(pszPath, 0LL, 9u, (__int64)&off_1806437F0);
      CoTaskMemFree(pszPath);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return SQMIDFromArray;
}
