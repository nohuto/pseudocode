/*
 * XREFs of CmpDoWritethroughReparse
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameWithStatus
 *     CmpGetKcbAtLayerHeight
 *     CmpKeyFullNameLength
 *     CmpRecordParseFailure
 *     CmpStartKcbStackForTopLayerKcb
 *     CmSiFreeMemory
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringValidateWorker
 */

__int64 __fastcall CmpDoWritethroughReparse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        PCUNICODE_STRING a5,
        __int64 a6,
        UNICODE_STRING *a7)
{
  unsigned __int16 v11; // bx
  bool v12; // zf
  UNICODE_STRING *v13; // r14
  unsigned int v14; // edi
  __int64 v16; // rax
  __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // r8
  SIZE_T v20; // r13
  __int64 v21; // r15
  int v22; // eax
  size_t v23; // rdx
  ULONG v24; // r8d
  wchar_t *Buffer; // rdi
  NTSTATUS v26; // eax
  size_t v27; // rdx
  ULONG v28; // r8d
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // r10
  char *v31; // r11
  signed __int64 v32; // rdi
  unsigned __int64 v33; // rsi
  UNICODE_STRING *v34; // rbx
  __int64 v35; // rax
  __int64 KcbAtLayerHeight; // rax
  int started; // eax
  __int16 i; // cx
  PPRIVILEGE_SET v39; // rdx
  int v40; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  __int128 v42; // [rsp+30h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+40h] [rbp-28h]
  PCUNICODE_STRING SourceString; // [rsp+80h] [rbp+18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v11 = 0;
  v12 = *(_DWORD *)(a1 + 40) == -1;
  v42 = 0LL;
  WORD1(v42) = -1;
  v13 = 0LL;
  SourceString = 0LL;
  *(_OWORD *)Privileges = 0LL;
  if ( !v12 )
  {
LABEL_2:
    v14 = -1073741199;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 4112LL) & 0x2000) == 0 )
  {
    v14 = -1073741199;
    goto LABEL_3;
  }
  if ( a4 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 72) + 65LL) )
    {
      v14 = -1073741199;
    }
    else
    {
      KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a3, *(_WORD *)(a1 + 66) - 1);
      started = CmpStartKcbStackForTopLayerKcb((__int64)&v42, KcbAtLayerHeight);
      v14 = started;
      if ( started >= 0 )
      {
        for ( i = WORD1(v42); i >= 0; --i )
        {
          v39 = i >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + i - 2) : Privileges[i - 1];
          if ( HIWORD(v39[3].Control) && BYTE1(v39[3].Control) == 1 )
          {
            break;
          }
          if ( v39[2].PrivilegeCount != -1 )
          {
            goto LABEL_12;
          }
        }
        goto LABEL_2;
      }
      CmpRecordParseFailure(a6, 65792, started);
    }
  }
  else
  {
LABEL_12:
    v16 = *(__int16 *)(a1 + 66);
    _mm_lfence();
    if ( (int)v16 > 2 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * *(__int16 *)(a1 + 66) - 24);
    }
    else
    {
      v17 = *(_QWORD *)(a2 + 8 * v16);
    }
    v18 = CmpKeyFullNameLength(v17);
    v20 = v18;
    if ( v18 > 0xFFFF )
    {
      v14 = -1073741811;
      CmpRecordParseFailure(a6, 65872, -1073741811);
      v13 = (UNICODE_STRING *)SourceString;
      goto LABEL_3;
    }
    v21 = a6;
    if ( (*(_DWORD *)(a6 + 160) & 1) == 0 )
    {
      CmpAttachToRegistryProcess((PRKAPC_STATE)(a6 + 168));
      *(_DWORD *)(v21 + 160) |= 1u;
    }
    if ( a4 )
    {
      v40 = CmpConstructNameWithStatus(*(_QWORD *)(v17 + 72), &SourceString, v19);
      v14 = v40;
      if ( v40 < 0 )
      {
        CmpRecordParseFailure(v21, 66048, v40);
        v13 = (UNICODE_STRING *)SourceString;
        goto LABEL_3;
      }
    }
    else
    {
      v22 = CmpConstructNameWithStatus(v17, &SourceString, v19);
      v14 = v22;
      if ( v22 < 0 )
      {
        CmpRecordParseFailure(v21, 66304, v22);
        v13 = (UNICODE_STRING *)SourceString;
        goto LABEL_3;
      }
    }
    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v20, '66MC');
    Buffer = DestinationString.Buffer;
    if ( DestinationString.Buffer )
    {
      DestinationString.Length = 0;
      DestinationString.MaximumLength = v20;
      v26 = RtlUnicodeStringValidateWorker(&DestinationString, v23, v24);
      v13 = (UNICODE_STRING *)SourceString;
      if ( v26 >= 0 )
      {
        v29 = (unsigned __int64)(unsigned __int16)v20 >> 1;
        if ( RtlUnicodeStringValidateWorker(SourceString, v27, v28) >= 0 )
        {
          if ( v13 )
          {
            v31 = (char *)v13->Buffer;
            v30 = (unsigned __int64)v13->Length >> 1;
          }
          if ( v29 )
          {
            v32 = (char *)Buffer - v31;
            v33 = v29 - v30;
            do
            {
              if ( !v30 )
              {
                break;
              }
              --v30;
              *(_WORD *)&v31[v32] = *(_WORD *)v31;
              ++v11;
              v31 += 2;
            }
            while ( v33 + v30 );
          }
        }
        v11 *= 2;
        DestinationString.Length = v11;
      }
      if ( a4 )
      {
        if ( (unsigned int)v11 + 2 <= (unsigned __int16)v20 )
        {
          DestinationString.Length = v11 + 2;
          DestinationString.Buffer[(unsigned __int64)v11 >> 1] = 92;
        }
        RtlUnicodeStringCat(&DestinationString, a5);
      }
      v34 = a7;
      ExFreePoolWithTag(a7->Buffer, 0);
      *v34 = DestinationString;
      RtlInitUnicodeString(&DestinationString, 0LL);
      *(_DWORD *)(v21 + 24) |= 0x10u;
      v14 = 872;
      v35 = *(unsigned __int8 *)(v21 + 426);
      if ( (unsigned __int8)v35 < 4u )
      {
        *(_DWORD *)(v21 + 8 * v35 + 428) = 872;
        *(_DWORD *)(v21 + 8LL * (unsigned __int8)(*(_BYTE *)(v21 + 426))++ + 432) = 66816;
      }
    }
    else
    {
      v14 = -1073741670;
      CmpRecordParseFailure(v21, 66560, -1073741670);
      v13 = (UNICODE_STRING *)SourceString;
    }
  }
LABEL_3:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( v13 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v13);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  return v14;
}
