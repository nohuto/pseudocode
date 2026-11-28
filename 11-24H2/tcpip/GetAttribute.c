/*
 * XREFs of GetAttribute @ 0x1401ACCA0
 * Callers:
 *     SrpGetAttributeFromTokenAccessInformation @ 0x1401AD250 (SrpGetAttributeFromTokenAccessInformation.c)
 * Callees:
 *     RtlUShortAdd @ 0x1400C87FC (RtlUShortAdd.c)
 *     CreateFqbnString @ 0x1401ACA50 (CreateFqbnString.c)
 *     RtlStringCbPrintfExW @ 0x1401AD068 (RtlStringCbPrintfExW.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1401AD340 (CalcStringContiguousBufferSizeFromLength.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall GetAttribute(
        __int64 a1,
        _UNICODE_STRING *a2,
        unsigned __int16 a3,
        _UNICODE_STRING **a4,
        ULONG Length)
{
  _UNICODE_STRING **v5; // r14
  ULONG v9; // ecx
  PVOID v10; // rdi
  NTSTATUS SecurityAttributesTokenAccessInformation; // eax
  __int64 v12; // rcx
  int FqbnString; // esi
  __int64 v14; // rax
  unsigned __int16 *v15; // r12
  __int64 v16; // rax
  _UNICODE_STRING *v17; // r15
  WCHAR *v18; // rdi
  USHORT v19; // bx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // rax
  _UNICODE_STRING *v23; // rbx
  unsigned int v24; // ecx
  wchar_t *v25; // r15
  size_t v26; // r13
  unsigned int v27; // edi
  __int64 v29; // [rsp+30h] [rbp-30h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-20h] BYREF
  size_t pcbRemaining; // [rsp+48h] [rbp-18h] BYREF
  PVOID Pool2; // [rsp+50h] [rbp-10h]
  __int64 v33; // [rsp+58h] [rbp-8h]
  USHORT pusResult; // [rsp+A8h] [rbp+48h] BYREF
  _UNICODE_STRING **v35; // [rsp+B8h] [rbp+58h]

  v35 = a4;
  v5 = a4;
  LODWORD(ppszDestEnd) = 0;
  if ( !a2 || a3 >= 5u )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  v9 = 128;
  if ( (unsigned __int16)(a3 - 3) > 1u )
    v9 = 256;
  for ( Length = v9; ; v9 = Length )
  {
    Pool2 = (PVOID)ExAllocatePool2(66LL, v9, 1097884741LL);
    v10 = Pool2;
    if ( !Pool2 )
      break;
    if ( *(_QWORD *)a1 )
    {
      SecurityAttributesTokenAccessInformation = SeQuerySecurityAttributesToken(
                                                   *(_QWORD *)a1,
                                                   a2,
                                                   1LL,
                                                   Pool2,
                                                   Length,
                                                   &Length);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16);
      if ( v12 )
        SecurityAttributesTokenAccessInformation = SeQuerySecurityAttributesTokenAccessInformation(v12, a2, 1LL, Pool2);
      else
        SecurityAttributesTokenAccessInformation = ZwQuerySecurityAttributesToken(
                                                     *(HANDLE *)(a1 + 24),
                                                     a2,
                                                     1u,
                                                     Pool2,
                                                     Length,
                                                     &Length);
    }
    FqbnString = SecurityAttributesTokenAccessInformation;
    if ( SecurityAttributesTokenAccessInformation >= 0 )
    {
      if ( !*((_DWORD *)Pool2 + 1) )
        goto LABEL_50;
      v14 = *((_QWORD *)Pool2 + 1);
      if ( !*(_DWORD *)(v14 + 24) )
        goto LABEL_50;
      v15 = *(unsigned __int16 **)(v14 + 32);
      if ( !v15 )
        goto LABEL_50;
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          if ( v5 && *(_WORD *)(v14 + 16) == 4 )
          {
            FqbnString = CreateFqbnString(*(__int64 **)(v14 + 32), v5);
            goto LABEL_50;
          }
        }
        else if ( a3 != 3 && a3 != 4 && *(_WORD *)(v14 + 16) == 16 && v5 )
        {
          v20 = *((_DWORD *)v15 + 2);
          if ( v20 > 0xFFFF || (v21 = 4 * (unsigned __int16)v20, v21 > 0xFFFF) )
          {
            FqbnString = -1073741675;
          }
          else
          {
            pusResult = 4 * v20;
            FqbnString = RtlUShortAdd(v21, 2u, &pusResult);
            if ( FqbnString >= 0 )
            {
              FqbnString = CalcStringContiguousBufferSizeFromLength(pusResult, &ppszDestEnd);
              if ( FqbnString >= 0 )
              {
                v22 = ExAllocatePool2(66LL, (unsigned int)ppszDestEnd, 1097884741LL);
                v33 = v22;
                v23 = (_UNICODE_STRING *)v22;
                if ( v22 )
                {
                  v24 = pusResult;
                  v25 = (wchar_t *)(v22 + 16);
                  *(_QWORD *)(v22 + 8) = v22 + 16;
                  *(_WORD *)(v22 + 2) = v24;
                  ppszDestEnd = (NTSTRSAFE_PWSTR)(v22 + 16);
                  v26 = v24;
                  *(_WORD *)v22 = v24 - 2;
                  memset((void *)(v22 + 16), 0, v24);
                  pcbRemaining = v26;
                  if ( *((_DWORD *)v15 + 2) )
                  {
                    v27 = 0;
                    while ( 1 )
                    {
                      LODWORD(v29) = *(unsigned __int8 *)(v27 + *(_QWORD *)v15);
                      RtlStringCbPrintfExW(v25, v26, &ppszDestEnd, &pcbRemaining, 0, L"%02x", v29);
                      if ( ++v27 >= *((_DWORD *)v15 + 2) )
                        break;
                      v25 = ppszDestEnd;
                      v26 = pcbRemaining;
                    }
                    v5 = v35;
                    v23 = (_UNICODE_STRING *)v33;
                    v10 = Pool2;
                  }
                  *v5 = v23;
                }
                else
                {
LABEL_27:
                  FqbnString = -1073741801;
                }
              }
            }
          }
LABEL_50:
          ExFreePoolWithTag(v10, 0);
          return (unsigned int)FqbnString;
        }
      }
      else if ( v5 && *(_WORD *)(v14 + 16) == 3 )
      {
        FqbnString = CalcStringContiguousBufferSizeFromLength(*v15, &ppszDestEnd);
        if ( FqbnString >= 0 )
        {
          v16 = ExAllocatePool2(66LL, (unsigned int)ppszDestEnd, 1097884741LL);
          v17 = (_UNICODE_STRING *)v16;
          if ( !v16 )
            goto LABEL_27;
          v18 = (WCHAR *)(v16 + 16);
          v19 = *v15 + 2;
          memset((void *)(v16 + 16), 0, v19);
          v17->MaximumLength = v19;
          v17->Length = 0;
          v17->Buffer = v18;
          RtlCopyUnicodeString(v17, (PCUNICODE_STRING)v15);
          v10 = Pool2;
          *v5 = v17;
        }
        goto LABEL_50;
      }
      FqbnString = -1073741811;
      goto LABEL_50;
    }
    if ( SecurityAttributesTokenAccessInformation == -1073741275 )
    {
      FqbnString = 0;
      goto LABEL_50;
    }
    if ( SecurityAttributesTokenAccessInformation != -1073741789 )
      goto LABEL_50;
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)-1073741801;
}
