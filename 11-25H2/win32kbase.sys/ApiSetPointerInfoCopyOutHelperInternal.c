/*
 * XREFs of ApiSetPointerInfoCopyOutHelperInternal
 * Callers:
 *     ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     PointerInfoCopyOutHelperInternal
 */

__int64 __fastcall ApiSetPointerInfoCopyOutHelperInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // esi
  unsigned int v10; // edi
  int (*v11)(void); // rax

  v6 = a4;
  v10 = 0;
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6512LL);
  if ( v11 && v11() >= 0 )
  {
    return (unsigned int)PointerInfoCopyOutHelperInternal(a1, a2, a3, v6, a5, a6);
  }
  return v10;
}
