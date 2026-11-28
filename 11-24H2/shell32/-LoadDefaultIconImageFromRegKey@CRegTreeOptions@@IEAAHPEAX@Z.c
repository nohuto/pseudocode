/*
 * XREFs of ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18043DC64
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18043ED68 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007F690 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1802F8868 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x18043DB24 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegTreeOptions::LoadDefaultIconImageFromRegKey(HIMAGELIST *this, HUSKEY hUSKey)
{
  unsigned int DefaultIconImage; // ebx
  unsigned __int64 v4; // rdx
  HRESULT v5; // eax
  HSTRING v7; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pvData[272]; // [rsp+60h] [rbp-A0h] BYREF

  pcbData[0] = 540;
  DefaultIconImage = 4;
  if ( !SHRegQueryUSValueW(hUSKey, L"Bitmap", 0LL, pvData, pcbData, 0, 0LL, 0) )
  {
    DefaultIconImage = CRegTreeOptions::LoadDefaultIconImage(this, (char *)pvData);
    if ( DefaultIconImage != 4 )
    {
      if ( this[6] )
      {
        v7 = 0LL;
        string = 0LL;
        v4 = -1LL;
        do
          ++v4;
        while ( pvData[v4] );
        if ( v4 <= 0xFFFFFFFF )
        {
          v5 = WindowsCreateString(pvData, v4, &string);
          if ( v5 >= 0 && (int)Windows::Internal::String::FreeAndAssignOnSuccess(v5, string, &v7) >= 0 )
            (*(void (__fastcall **)(HIMAGELIST, HSTRING))(*(_QWORD *)this[6] + 104LL))(this[6], v7);
        }
        Windows::Internal::String::~String(&v7);
      }
    }
  }
  return DefaultIconImage;
}
