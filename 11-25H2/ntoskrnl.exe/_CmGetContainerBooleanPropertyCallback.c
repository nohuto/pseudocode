/*
 * XREFs of _CmGetContainerBooleanPropertyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _PnpGetObjectProperty
 */

__int64 __fastcall CmGetContainerBooleanPropertyCallback(_QWORD *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v3; // ebx
  _DWORD v6[6]; // [rsp+60h] [rbp-18h] BYREF
  char v7; // [rsp+90h] [rbp+18h] BYREF
  int v8; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v6[0] = 0;
  v8 = 0;
  v7 = 0;
  if ( a3
    && (int)PnpGetObjectProperty(a1, a2, 1u, 0LL, 0LL, *(_QWORD *)a3, v6, &v7, 1u, (__int64)&v8, 0) >= 0
    && v7 == -1 )
  {
    *(_BYTE *)(a3 + 8) = -1;
    return 2;
  }
  return v3;
}
