/*
 * XREFs of ExpressEnablePri
 * Callers:
 *     ExpressEnableSvm
 * Callees:
 *     ExpressQueryPri
 *     ExpressSetPriControl
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall ExpressEnablePri(ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  int v4; // edi
  int v5; // r8d
  unsigned __int8 v7[16]; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int8 v9; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v10; // [rsp+78h] [rbp+38h] BYREF

  LOBYTE(v8) = 0;
  v7[1] = 0;
  v9 = 0;
  v7[0] = 0;
  v10 = 0;
  ExpressQueryPri(BugCheckParameter1, &v8, &v7[1], &v10, v7, &v9);
  if ( (_BYTE)v8 )
  {
    KeBugCheckEx(
      0x4Cu,
      BugCheckParameter1,
      v7[1] | (unsigned __int64)(2 * (v7[0] | (2 * (v10 | (2 * (v9 | (2 * (unsigned int)(unsigned __int8)v8))))))),
      0LL,
      0LL);
  }
  v2 = *(_QWORD *)(BugCheckParameter1 + 8);
  v3 = *(unsigned __int16 *)(BugCheckParameter1 + 290) + 8;
  v8 = 0;
  PciReadDeviceConfig(v2, (unsigned __int8 *)&v8, v3, 4u);
  PciWriteDeviceConfig(
    *(_QWORD *)(BugCheckParameter1 + 8),
    (unsigned __int8 *)&v8,
    *(unsigned __int16 *)(BugCheckParameter1 + 290) + 12,
    4u);
  v4 = ExpressSetPriControl(BugCheckParameter1, 1, 0);
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  v5 = *(unsigned __int16 *)(BugCheckParameter1 + 290);
  v8 = 0;
  PciWriteDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (unsigned __int8 *)&v8, v5 + 12, 4u);
  return (unsigned int)v4;
}
