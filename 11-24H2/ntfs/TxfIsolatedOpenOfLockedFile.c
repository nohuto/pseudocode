/*
 * XREFs of TxfIsolatedOpenOfLockedFile @ 0x1401DD540
 * Callers:
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     McTemplateK0jqzr1xqzr4p_EtwWriteTransfer @ 0x1400458E8 (McTemplateK0jqzr1xqzr4p_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 *     TxfReferenceTransactionForIsolation @ 0x1401DD758 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall TxfIsolatedOpenOfLockedFile(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int8 v7; // di
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdi
  _OWORD *ActivityIdThread; // rax
  int v13; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+50h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16; // [rsp+68h] [rbp-40h]
  _BYTE v17[24]; // [rsp+70h] [rbp-38h] BYREF

  v16 = a4;
  v7 = 0;
  v8 = *(_QWORD *)(a4 + 328);
  if ( v8 && a3 == 128 && (*(_DWORD *)(a4 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v10 = *(_QWORD *)(*(_QWORD *)(a4 + 328) + 24LL);
    if ( v10 && *(_QWORD *)(v10 + 232) != *(_QWORD *)(a2 + 184) )
    {
      if ( Microsoft_Windows_NtfsEnableBits < 0 )
      {
        memset(v17, 0, sizeof(v17));
        *(_OWORD *)P = 0LL;
        LOBYTE(v14) = 0;
        v11 = *(_QWORD *)(a1 + 96);
        ActivityIdThread = *(_OWORD **)(a1 + 112);
        if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v10)) != 0LL )
        {
          *(_OWORD *)&v17[8] = *ActivityIdThread;
          *(_QWORD *)v17 = &v17[8];
        }
        else
        {
          *(_QWORD *)v17 = 0LL;
        }
        LOWORD(v13) = 255;
        NtfsBuildPathNameForEventLog(a1, *(_QWORD *)(a4 + 8), 0LL, 1, v13, (PUNICODE_STRING)P, &v14);
        if ( Microsoft_Windows_NtfsEnableBits < 0 )
          McTemplateK0jqzr1xqzr4p_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            *(unsigned __int16 *)(v11 + 7872) >> 1,
            *(const GUID **)v17,
            v11 + 7792,
            *(unsigned __int16 *)(v11 + 7872) >> 1,
            *(_QWORD *)(v11 + 7880),
            *(_QWORD *)(a4 + 8),
            LOWORD(P[0]) >> 1,
            (__int64)P[1]);
        if ( (_BYTE)v14 && P[1] )
          ExFreePoolWithTag(P[1], 0);
      }
      TxfReferenceTransactionForIsolation(a1, *(_QWORD *)(*(_QWORD *)(a4 + 328) + 24LL), *(_QWORD *)(a2 + 184));
      v7 = 1;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 328) + 136LL));
  }
  return v7;
}
