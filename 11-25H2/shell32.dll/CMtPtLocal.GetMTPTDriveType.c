/*
 * XREFs of ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::GetMTPTDriveType(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // r11
  const unsigned __int16 *v4; // rcx
  const WCHAR *v5; // rax
  UINT DriveTypeW; // eax
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v2 = _DoDWORDMapping(*(_DWORD *)(v1[72] + 36LL), (const struct TWODWORDS *)&unk_1806BF6D0, 6u, 1);
    if ( v2 == 32 )
    {
      v4 = *(const unsigned __int16 **)(v3 + 8);
      v8 = 0;
      v9 = 0;
      if ( (int)CDBurn_GetCDInfo(v4, &v8, &v9) >= 0 )
      {
        return (unsigned int)_DoDWORDMapping(v8, (const struct TWODWORDS *)&unk_1806BF640, 0xEu, 1) | 0x20;
      }
    }
  }
  else
  {
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    DriveTypeW = GetDriveTypeW(v5);
    return (unsigned int)_DoDWORDMapping(DriveTypeW, (const struct TWODWORDS *)&unk_1806BF6B0, 4u, 0);
  }
  return v2;
}
