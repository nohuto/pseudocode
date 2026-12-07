/*
 * XREFs of ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ResultFromLastError
 */

__int64 __fastcall DUI_LoadUIFileFromResources(HINSTANCE hModule, unsigned __int16 a2, unsigned __int16 **a3)
{
  HRSRC ResourceW; // rax
  HRSRC v6; // rbp
  HGLOBAL Resource; // rax
  const CHAR *v8; // rdi
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  int v11; // ebx

  *a3 = 0LL;
  ResourceW = FindResourceW(hModule, (LPCWSTR)a2, L"UIFILE");
  v6 = ResourceW;
  if ( ResourceW
    && (Resource = LoadResource(hModule, ResourceW)) != 0LL
    && (v8 = (const CHAR *)LockResource(Resource)) != 0LL )
  {
    v9 = SizeofResource(hModule, v6) + 1;
    v11 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, v9, a3);
    if ( v11 >= 0 )
    {
      SHAnsiToUnicode(v8, *a3, v9);
    }
  }
  else
  {
    return (unsigned int)ResultFromLastError();
  }
  return (unsigned int)v11;
}
