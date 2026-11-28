/*
 * XREFs of NtfsTelemetryCompression @ 0x14022074C
 * Callers:
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     RtlStringCbCopyNW @ 0x140037DCC (RtlStringCbCopyNW.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCompression(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  int v8; // r10d
  unsigned int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  int v12; // edi
  __int64 i; // rcx
  int v14; // r9d
  size_t v15; // rbx
  NTSTATUS v16; // [rsp+30h] [rbp-108h]
  wchar_t *P; // [rsp+38h] [rbp-100h]
  int v18; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-E0h] BYREF
  _BYTE v22[32]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 *v23; // [rsp+80h] [rbp-B8h]
  int v24; // [rsp+88h] [rbp-B0h]
  int v25; // [rsp+8Ch] [rbp-ACh]
  __int64 v26; // [rsp+90h] [rbp-A8h]
  int v27; // [rsp+98h] [rbp-A0h]
  int v28; // [rsp+9Ch] [rbp-9Ch]
  int *v29; // [rsp+A0h] [rbp-98h]
  int v30; // [rsp+A8h] [rbp-90h]
  int v31; // [rsp+ACh] [rbp-8Ch]
  __int64 v32; // [rsp+B0h] [rbp-88h]
  int v33; // [rsp+B8h] [rbp-80h]
  int v34; // [rsp+BCh] [rbp-7Ch]
  __int64 v35; // [rsp+C0h] [rbp-78h]
  int v36; // [rsp+C8h] [rbp-70h]
  int v37; // [rsp+CCh] [rbp-6Ch]
  _BYTE v38[16]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 *v39; // [rsp+E0h] [rbp-58h]
  int v40; // [rsp+E8h] [rbp-50h]
  int v41; // [rsp+ECh] [rbp-4Ch]
  __int64 *v42; // [rsp+F0h] [rbp-48h]
  int v43; // [rsp+F8h] [rbp-40h]
  int v44; // [rsp+FCh] [rbp-3Ch]

  v8 = 0;
  P = 0LL;
  v16 = 0;
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8888) > qword_140099520 )
  {
    *(_QWORD *)(a1 + 8888) = MEMORY[0xFFFFF78000000014];
    v9 = *a2;
    if ( v9 >= 2 )
    {
      v10 = *a2;
      v11 = v9 >> 1;
      v12 = v11 - 1;
      for ( i = v11 - 1LL; i >= 0; --i )
      {
        if ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * i) == 46 )
        {
          v8 = v10 - 2 * v12;
          break;
        }
        --v12;
      }
      if ( v12 >= 0 && v8 > 0 )
      {
        v15 = v8;
        P = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v8, 0x3066744Eu);
        v16 = RtlStringCbCopyNW(P, v15, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v12), v15 - 2);
      }
      if ( v16 >= 0 && (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
      {
        v19 = 0x1000000LL;
        v23 = &v19;
        v24 = 8;
        v25 = 0;
        v26 = a1 + 7824;
        v27 = 16;
        v28 = 0;
        v18 = *(_DWORD *)(a1 + 8536);
        v29 = &v18;
        v30 = 4;
        v31 = 0;
        v32 = a1 + 8512;
        v33 = 16;
        v34 = 0;
        v35 = a1 + 8528;
        v36 = 8;
        v37 = 0;
        tlgCreate1Sz_wchar_t((__int64)v38, (const WCHAR *)P);
        v20 = a3;
        v39 = &v20;
        v40 = v14;
        v41 = 0;
        v21 = a4;
        v42 = &v21;
        v43 = v14;
        v44 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1400961B8,
          byte_140072623,
          0LL,
          0LL,
          0xAu,
          (PEVENT_DATA_DESCRIPTOR)v22);
      }
      if ( P )
        ExFreePoolWithTag(P, 0);
    }
  }
}
