/*
 * XREFs of InetSetAllPortPoolExParameters @ 0x1401478C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     ValidatePortPoolExRw @ 0x140147E98 (ValidatePortPoolExRw.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetSetAllPortPoolExParameters(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // r11d
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int16 v8; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v9; // [rsp+3Ch] [rbp-CCh] BYREF
  int v10; // [rsp+40h] [rbp-C8h] BYREF
  int v11; // [rsp+44h] [rbp-C4h] BYREF
  int v12; // [rsp+48h] [rbp-C0h] BYREF
  int v13; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v14[7]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp-80h] BYREF
  int *v16; // [rsp+A8h] [rbp-60h]
  __int64 v17; // [rsp+B0h] [rbp-58h]
  int *v18; // [rsp+B8h] [rbp-50h]
  __int64 v19; // [rsp+C0h] [rbp-48h]
  _QWORD *v20; // [rsp+C8h] [rbp-40h]
  __int64 v21; // [rsp+D0h] [rbp-38h]
  __int16 *v22; // [rsp+D8h] [rbp-30h]
  __int64 v23; // [rsp+E0h] [rbp-28h]
  __int16 *v24; // [rsp+E8h] [rbp-20h]
  __int64 v25; // [rsp+F0h] [rbp-18h]
  int *v26; // [rsp+F8h] [rbp-10h]
  __int64 v27; // [rsp+100h] [rbp-8h]
  int *v28; // [rsp+108h] [rbp+0h]
  __int64 v29; // [rsp+110h] [rbp+8h]

  v2 = (*(__int64 (**)(void))(a1 + 8))();
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)v2, 1u);
  v3 = *(_DWORD *)(a1 + 48);
  v4 = 0;
  *(_OWORD *)&v14[1] = *(_OWORD *)(v2 + 148);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    v5 = (unsigned int)(v3 - 3) > 1 ? 0xC000000D : 0;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( !v6 || (v5 = -1073741811, (unsigned __int8)ValidatePortPoolExRw(v6)) )
      v5 = v4;
  }
  if ( (unsigned int)dword_140229448 > 5 )
  {
    v12 = *(_DWORD *)(v2 + 10468);
    v17 = 4LL;
    v16 = &v12;
    v13 = *(_DWORD *)(v2 + 104);
    v18 = &v13;
    v20 = v14;
    v8 = __ROR2__(*(_WORD *)(v2 + 148), 8);
    v22 = &v8;
    v9 = *(_WORD *)(v2 + 150);
    v24 = &v9;
    LOWORD(v10) = __ROR2__(v14[1], 8);
    v26 = &v10;
    LOWORD(v11) = WORD1(v14[1]);
    v28 = &v11;
    v19 = 4LL;
    LODWORD(v14[0]) = v5;
    v21 = 4LL;
    v23 = 2LL;
    v25 = 2LL;
    v27 = 2LL;
    v29 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140229448,
      byte_1401F8348,
      0LL,
      0LL,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  }
  ExReleaseResourceLite((PERESOURCE)v2);
  KeLeaveCriticalRegion();
  return v5;
}
