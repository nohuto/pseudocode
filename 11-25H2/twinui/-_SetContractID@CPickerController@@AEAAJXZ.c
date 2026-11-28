/*
 * XREFs of ?_SetContractID@CPickerController@@AEAAJXZ @ 0x1802B1220
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180074B18 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::_SetContractID(CPickerController *this)
{
  const wchar_t *v1; // rdi
  int v2; // r8d
  int v3; // r8d
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = 0LL;
  v2 = **((_DWORD **)this + 32);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 2 )
        v1 = L"Windows.CachedFileUpdater";
    }
    else
    {
      v1 = (const wchar_t *)&stru_180427BC8;
    }
  }
  else
  {
    v1 = L"Windows.FileOpenPicker";
  }
  v4 = (_QWORD *)((char *)this + 240);
  CoTaskMemFree(*((LPVOID *)this + 30));
  return _AllocString<CTCoAllocPolicy>(v6, v5, (const WCHAR *)v1, v4);
}
