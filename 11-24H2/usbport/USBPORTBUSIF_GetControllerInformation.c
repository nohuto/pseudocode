/*
 * XREFs of USBPORTBUSIF_GetControllerInformation @ 0x18002F220
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_GetControllerInformation(ULONG_PTR a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  ULONG_PTR v8; // rbx
  int *v9; // rbx
  char v10; // r8
  __int64 result; // rax
  bool v12; // cf

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F445052u);
  v9 = *(int **)(*(_QWORD *)(v8 + 16) + 64LL);
  USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x4F444648u);
  v10 = 0;
  *a4 = 0;
  if ( a3 < 8 )
    return 3221225507LL;
  *a4 = 8;
  if ( *(_DWORD *)a2 )
    return 3221225659LL;
  *(_DWORD *)(a2 + 4) = 10;
  v12 = a3 < 0xA;
  if ( a3 < 0xA )
    goto LABEL_10;
  *a4 = 10;
  if ( v9[335] == 1 )
  {
    v10 = 1;
LABEL_13:
    *(_BYTE *)(a2 + 8) = v10;
    result = 0LL;
    goto LABEL_11;
  }
  if ( v9[335] == 2 || (unsigned int)(v9[335] - 3) < 2 )
    goto LABEL_13;
  v12 = a3 < 0xA;
LABEL_10:
  result = v12 ? 0x80000005 : 0;
LABEL_11:
  *a4 = 10;
  return result;
}
