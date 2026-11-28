/*
 * XREFs of EfspClipSpDecryptFek @ 0x140273C94
 * Callers:
 *     EfsDecryptFek @ 0x14014C8B0 (EfsDecryptFek.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x140273E1C (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpDecryptFek(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        _QWORD *a9)
{
  int v13; // eax
  int v14; // ebx
  unsigned __int8 *v16; // rdx
  __int64 v17; // r8
  int v18; // [rsp+40h] [rbp-91h] BYREF
  __int64 v19; // [rsp+48h] [rbp-89h] BYREF
  int v20; // [rsp+50h] [rbp-81h]
  int v21; // [rsp+54h] [rbp-7Dh]
  __int64 v22; // [rsp+58h] [rbp-79h] BYREF
  __int64 v23; // [rsp+60h] [rbp-71h] BYREF
  _BYTE v24[32]; // [rsp+70h] [rbp-61h] BYREF
  __int64 *v25; // [rsp+90h] [rbp-41h]
  int v26; // [rsp+98h] [rbp-39h]
  int v27; // [rsp+9Ch] [rbp-35h]
  int *v28; // [rsp+A0h] [rbp-31h]
  int v29; // [rsp+A8h] [rbp-29h]
  int v30; // [rsp+ACh] [rbp-25h]
  __int64 *v31; // [rsp+B0h] [rbp-21h]
  int v32; // [rsp+B8h] [rbp-19h]
  int v33; // [rsp+BCh] [rbp-15h]

  *a8 = 0;
  *a9 = 0LL;
  v19 = *(_QWORD *)(a5 + 96);
  v20 = *(unsigned __int16 *)(a5 + 88) >> 1;
  v21 = 0;
  v13 = EfspEnsureClipSpFunctionTableLoaded();
  v14 = v13;
  if ( v13 == -1073741637 )
  {
    v14 = XboxCryptoCreateEfsKey(a1, a2, a3, a4, &v19, a6, a7);
    if ( v14 >= 0 || (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      return (unsigned int)v14;
    v16 = (unsigned __int8 *)&unk_1400752C4;
LABEL_19:
    v25 = (__int64 *)&v18;
    v27 = 0;
    v18 = v14;
    v26 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, v16, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v24);
    return (unsigned int)v14;
  }
  if ( v13 < 0 )
  {
    if ( (unsigned int)dword_140096288 <= 5 || !tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      return (unsigned int)v14;
    v16 = (unsigned __int8 *)&unk_1400752FB;
    goto LABEL_19;
  }
  if ( qword_140098790 )
  {
    v14 = qword_140098790(a1, a2, a3, a4, &v19, a7, a6);
    if ( v14 < 0 )
    {
      if ( (unsigned int)dword_140096288 > 5 )
      {
        v27 = 0;
        v25 = (__int64 *)&v18;
        v18 = v14;
        v26 = 4;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140096288,
          byte_14007533F,
          0LL,
          0LL,
          3u,
          (PEVENT_DATA_DESCRIPTOR)v24);
      }
      if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
      {
        v27 = 0;
        v30 = 0;
        v33 = 0;
        v25 = &v22;
        v28 = &v18;
        v31 = &v23;
        v26 = 8;
        v32 = 8;
        v22 = 1LL;
        v18 = v14;
        v29 = 4;
        v23 = 0x1000000LL;
        tlgWriteAgg((__int64)&dword_140096250, (unsigned __int8 *)dword_140075372, v17, 5u, (PEVENT_DATA_DESCRIPTOR)v24);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v14;
}
