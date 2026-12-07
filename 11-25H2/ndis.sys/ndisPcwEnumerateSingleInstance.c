/*
 * XREFs of ?ndisPcwEnumerateSingleInstance@@YAJPEAU_PCW_BUFFER@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callers:
 *     ?ndisPcwEnumerateInstances@@YAJPEAU_PCW_BUFFER@@@Z
 * Callees:
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEB_WZZ
 *     __security_check_cookie
 *     RtlUnicodeStringValidateWorker
 *     RtlWideCharArrayCopyStringWorker
 */

NTSTATUS __fastcall ndisPcwEnumerateSingleInstance(PPCW_BUFFER Buffer, struct _NDIS_MINIPORT_BLOCK *a2, int a3)
{
  __int16 v3; // di
  ULONG v4; // esi
  ULONG v7; // r14d
  NTSTATUS v8; // eax
  size_t v9; // rdx
  NTSTATUS v10; // r8d
  _UNICODE_STRING *pModifiedInstanceName; // rsi
  size_t v12; // rdx
  unsigned __int16 v13; // r10
  wchar_t *v14; // r15
  wchar_t *v15; // rbx
  unsigned __int64 v16; // r12
  NTSTATUS v17; // eax
  unsigned __int64 v18; // r10
  __int64 v19; // r11
  wchar_t *v20; // rcx
  __int64 v21; // r11
  NTSTATUS v23; // eax
  const wchar_t *v24; // r9
  PPCW_DATA Data; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-D0h] BYREF
  size_t pcchNewDestLength; // [rsp+40h] [rbp-C0h] BYREF
  _PCW_DATA v28; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v29[264]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = 0;
  *(_DWORD *)&SourceString.Length = 33685504;
  v4 = -2;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  v28.Data = 0LL;
  v28.Size = 0;
  if ( a3 == -2 )
  {
    SourceString.Buffer = v29;
    v10 = RtlUnicodeStringCopy(&SourceString, &ndisPcwSystemTotalInstanceName, 0xFFFFFFFE);
    goto LABEL_18;
  }
  v7 = a3 & 0xFFF | ((a2->IfIndex & 0xFFF) << 12) | (a2->NetLuid.Value >> 24) & 0xFF000000;
  SourceString.Buffer = v29;
  if ( a3 != 4095 )
  {
    v8 = RtlUnicodeStringPrintf(&SourceString, L"%u, ");
LABEL_4:
    v10 = v8;
    goto LABEL_5;
  }
  v23 = RtlUnicodeStringValidateWorker(&SourceString, (const size_t)a2, 0xFFFu);
  v10 = v23;
  if ( v23 >= 0 )
  {
    pcchNewDestLength = 0LL;
    v8 = RtlWideCharArrayCopyStringWorker(
           v29,
           (((__int64)v23 >> 63) & 0xFFFFFFFFFFFFFEFFuLL) + 257,
           &pcchNewDestLength,
           v24,
           (size_t)Data);
    SourceString.Length = 2 * pcchNewDestLength;
    goto LABEL_4;
  }
LABEL_5:
  if ( v10 < 0 )
  {
    return v10;
  }
  pModifiedInstanceName = a2->pModifiedInstanceName;
  if ( !pModifiedInstanceName )
  {
    pModifiedInstanceName = a2->pAdapterInstanceName;
  }
  v10 = RtlUnicodeStringValidateWorker(&SourceString, v9, v10);
  if ( v10 < 0 )
  {
    v4 = v7;
    goto LABEL_18;
  }
  v14 = SourceString.Buffer;
  v15 = 0LL;
  v16 = (unsigned __int64)v13 >> 1;
  v17 = RtlUnicodeStringValidateWorker(pModifiedInstanceName, v12, v10);
  v10 = v17;
  if ( v17 >= 0 && pModifiedInstanceName )
  {
    v15 = pModifiedInstanceName->Buffer;
    v18 = (unsigned __int64)pModifiedInstanceName->Length >> 1;
  }
  else
  {
    v4 = v7;
    if ( v17 < 0 )
    {
      goto LABEL_18;
    }
  }
  v20 = &v14[v16];
  v10 = 0;
  v4 = v7;
  v21 = v19 - v16;
  if ( v21 )
  {
    while ( v18 )
    {
      --v18;
      *v20++ = *v15++;
      ++v3;
      if ( !--v21 )
      {
        goto LABEL_15;
      }
    }
  }
  else
  {
LABEL_15:
    if ( v18 )
    {
      v10 = STATUS_BUFFER_OVERFLOW;
    }
  }
  SourceString.Length = 2 * (v3 + v16);
LABEL_18:
  if ( v10 >= 0 )
  {
    return PcwAddInstance(Buffer, &SourceString, v4, 1u, &v28);
  }
  return v10;
}
