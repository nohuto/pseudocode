/*
 * XREFs of ?QueryValue@CInputDllRegKey@@UEAAJAEAKPEBG@Z @ 0x1802B0450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInputDllRegKey::QueryValue(CInputDllRegKey *this, BYTE *a2, const WCHAR *a3)
{
  HKEY v3; // rcx
  DWORD v5; // [rsp+40h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  v3 = (HKEY)*((_QWORD *)this + 1);
  v5 = 4;
  return RegQueryValueExW(v3, a3, 0LL, &v6, a2, &v5);
}
