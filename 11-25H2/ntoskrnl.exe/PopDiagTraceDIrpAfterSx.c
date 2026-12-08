/*
 * XREFs of PopDiagTraceDIrpAfterSx
 * Callers:
 *     PoHandleIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteEx_EtwWriteEx
 *     RtlStringCbCopyNW
 */

char __fastcall PopDiagTraceDIrpAfterSx(PIRP a1)
{
  __int64 v1; // r11
  __int64 v2; // rax
  __int64 v3; // rax
  const wchar_t *v4; // r8
  NTSTATUS v5; // eax
  wchar_t *v6; // rdx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+28h] [rbp-D8h]
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+50h] [rbp-B0h] BYREF
  int *v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  _BYTE v16[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  wchar_t pszDest[64]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = *((_QWORD *)&a1->Tail.CompletionKey + 9 * a1->StackCount + 10);
  v2 = *(_QWORD *)(v1 + 232);
  if ( v2 && (v3 = *(_QWORD *)(v2 + 8), (v4 = *(const wchar_t **)(v3 + 64)) != 0LL) && *(_WORD *)(v3 + 56) )
  {
    v5 = RtlStringCbCopyNW(pszDest, 0x80uLL, v4, *(unsigned __int16 *)(v3 + 56));
  }
  else
  {
    v5 = STATUS_UNSUCCESSFUL;
  }
  v6 = pszDest;
  if ( v5 < 0 )
  {
    v6 = (wchar_t *)&SourceString;
  }
  if ( (unsigned int)dword_140E07710 > 5 )
  {
    if ( (qword_140E07720 & 0x400000000000LL) == 0
      || (LOBYTE(v5) = 1, (qword_140E07728 & 0x400000000000LL) != qword_140E07728) )
    {
      LOBYTE(v5) = 0;
    }
    if ( (_BYTE)v5 )
    {
      v11 = *(_DWORD *)(v1 + 192);
      v14 = &v11;
      v15 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v16, v6);
      v12 = 0x1000000LL;
      v17 = &v12;
      v18 = 8LL;
      LOBYTE(v5) = tlgWriteEx_EtwWriteEx(
                     (__int64)&dword_140E07710,
                     (unsigned __int8 *)&word_14004C27E,
                     v7,
                     1u,
                     v9,
                     v10,
                     5u,
                     &v13);
    }
  }
  return v5;
}
