/*
 * XREFs of InetQueryAncillaryDataAf @ 0x14007E370
 * Callers:
 *     RawCreateMessageIndication @ 0x14007E060 (RawCreateMessageIndication.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x14007E430 (InetAllocateAndQueryAncillaryDataAf.c)
 * Callees:
 *     IppInternalQueryAncillaryData @ 0x14007E5C4 (IppInternalQueryAncillaryData.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 *v5; // r11
  int v6; // ebx
  _DWORD *v7; // rdi
  int v8; // r10d
  int v9; // r8d
  __int64 (__fastcall *v10)(__int64); // rax
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // eax
  _QWORD v14[3]; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+4Ch] [rbp-1Ch]
  __int64 v17; // [rsp+50h] [rbp-18h]

  v5 = *(__int64 **)(a1 + 40);
  v6 = 0;
  v7 = a5;
  v8 = a3;
  v14[2] = a3;
  v16 = 0;
  v14[0] = v5;
  v9 = *a5;
  v15 = *a5;
  v14[1] = a2;
  v17 = a4;
  v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 40LL);
  if ( v10 == IpNlpQueryAncillaryData )
  {
    v11 = *v5;
    LODWORD(a5) = v9;
    result = IppInternalQueryAncillaryData(v11, v8, a2, (unsigned int)&a5, a4);
    if ( (int)result < 0 )
      return result;
    if ( v15 == -1 )
      v13 = (int)a5;
    else
      v13 = v15 - (_DWORD)a5;
  }
  else
  {
    v6 = v10((__int64)v14);
    v13 = v15;
  }
  if ( v6 >= 0 )
    *v7 = v13;
  return (unsigned int)v6;
}
