/*
 * XREFs of ExpressEnablePri @ 0x14002C918
 * Callers:
 *     ExpressEnableSvm @ 0x14002CA34 (ExpressEnableSvm.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressQueryPri @ 0x14002CC70 (ExpressQueryPri.c)
 *     ExpressSetPriControl @ 0x14002CF80 (ExpressSetPriControl.c)
 */

__int64 __fastcall ExpressEnablePri(ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  __int64 v4; // rdx
  int v5; // edi
  int v6; // r8d
  unsigned __int8 v8[16]; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int8 v10; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v11; // [rsp+78h] [rbp+38h] BYREF

  LOBYTE(v9) = 0;
  v10 = 0;
  *(_WORD *)v8 = 0;
  v11 = 0;
  ExpressQueryPri(
    BugCheckParameter1,
    (unsigned int)&v9,
    (unsigned int)&v8[1],
    (unsigned int)&v11,
    (__int64)v8,
    (__int64)&v10);
  if ( (_BYTE)v9 )
    KeBugCheckEx(
      0x4Cu,
      BugCheckParameter1,
      v8[1] | (unsigned __int64)(2 * (v8[0] | (2 * (v11 | (2 * (v10 | (2 * (unsigned int)(unsigned __int8)v9))))))),
      0LL,
      0LL);
  v2 = *(_QWORD *)(BugCheckParameter1 + 8);
  v3 = *(unsigned __int16 *)(BugCheckParameter1 + 290) + 8;
  v9 = 0;
  PciReadDeviceConfig(v2, (unsigned __int8 *)&v9, v3, 4u);
  PciWriteDeviceConfig(
    *(_QWORD *)(BugCheckParameter1 + 8),
    (unsigned __int8 *)&v9,
    *(unsigned __int16 *)(BugCheckParameter1 + 290) + 12,
    4u);
  LOBYTE(v4) = 1;
  v5 = ExpressSetPriControl(BugCheckParameter1, v4, 0LL);
  if ( v5 >= 0 )
    return 0LL;
  v6 = *(unsigned __int16 *)(BugCheckParameter1 + 290);
  v9 = 0;
  PciWriteDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (unsigned __int8 *)&v9, v6 + 12, 4u);
  return (unsigned int)v5;
}
