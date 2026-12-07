/*
 * XREFs of _GetOverlayPackagePathFromKey
 * Callers:
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     QueryRegistryValue
 *     wcslen
 */

__int64 __fastcall GetOverlayPackagePathFromKey(HANDLE KeyHandle, unsigned int *a2, _WORD *a3)
{
  unsigned int v3; // esi
  size_t v7; // rax
  int v8; // ecx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a2;
  ValueName.Buffer = (wchar_t *)L"Latest";
  v11 = 0;
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  v7 = 2 * wcslen(L"Latest");
  if ( v7 >= 0xFFFE )
  {
    LOWORD(v7) = -4;
  }
  ValueName.Length = v7;
  ValueName.MaximumLength = v7 + 2;
  v8 = QueryRegistryValue(KeyHandle, &ValueName, &v11, a3, a2);
  if ( v8 < 0 )
  {
    goto LABEL_4;
  }
  if ( v11 != 1 )
  {
    v8 = -1073741788;
LABEL_4:
    if ( a3 && v3 >= 2 )
    {
      *a3 = 0;
    }
    return (unsigned int)v8;
  }
  if ( a3 && v3 >= *a2 )
  {
    a3[(*a2 >> 1) - 1] = 0;
  }
  return (unsigned int)v8;
}
