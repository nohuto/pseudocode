/*
 * XREFs of GetReportIdentifier @ 0x1800021F0
 * Callers:
 *     HidpPolledReadComplete @ 0x1800016B0 (HidpPolledReadComplete.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

__int64 __fastcall GetReportIdentifier(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v5; // rbx
  unsigned int i; // eax
  unsigned __int8 *v7; // rdx
  __int64 v9; // rcx
  signed __int64 v10; // rax
  __int16 v12; // ax
  _WORD v13[2]; // [rsp+30h] [rbp-78h] BYREF
  __int16 v14; // [rsp+34h] [rbp-74h] BYREF
  int v15; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-68h] BYREF
  _WORD *v17; // [rsp+60h] [rbp-48h]
  __int64 v18; // [rsp+68h] [rbp-40h]
  __int16 *v19; // [rsp+70h] [rbp-38h]
  __int64 v20; // [rsp+78h] [rbp-30h]
  int *v21; // [rsp+80h] [rbp-28h]
  __int64 v22; // [rsp+88h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 176);
  v5 = 0LL;
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 184); ++i )
    {
      v7 = (unsigned __int8 *)(v2 + 8LL * i);
      if ( *v7 == a2 )
      {
        v5 = v2 + 8LL * i;
        if ( !v7 )
          break;
        return v5;
      }
    }
  }
  v9 = MEMORY[0xFFFFF78000000014];
  v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2048), 0LL, 0LL);
  if ( !v10 || v9 - v10 > 864000000000LL )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 2048), v9);
    if ( (unsigned int)dword_1800310E8 > 5
      && (qword_1800310F8 & 0x400000000000LL) != 0
      && (qword_180031100 & 0x400000000000LL) == qword_180031100 )
    {
      v18 = 2LL;
      if ( a1 )
      {
        v13[0] = *(_WORD *)(a1 + 108);
        v17 = v13;
        v12 = *(_WORD *)(a1 + 110);
      }
      else
      {
        v13[0] = 0;
        v17 = v13;
        v12 = 0;
      }
      v14 = v12;
      v20 = 2LL;
      v19 = &v14;
      v15 = a2;
      v21 = &v15;
      v22 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1800310E8, &unk_18002CD97, 0LL, 0LL, 5, v16);
    }
  }
  return v5;
}
