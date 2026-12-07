/*
 * XREFs of NtfsRepairLogGetMsg
 * Callers:
 *     NtfsRepairLogExpandMsgs
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsRepairLogGetBinaryData
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsRepairLogGetMsg(
        __int64 a1,
        unsigned __int16 **a2,
        char a3,
        __int64 a4,
        wchar_t *a5,
        unsigned int a6,
        wchar_t *a7,
        PULONG ReturnLength)
{
  int v10; // r14d
  unsigned __int16 *v11; // rdi
  unsigned __int16 *v12; // rdx
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  NTSTATUS result; // eax
  unsigned __int16 *v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rdi
  int BinaryData; // ecx
  __int64 v20; // rax
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rdi
  unsigned __int16 *v23; // rbx
  unsigned __int16 v24; // ax
  unsigned __int16 *v25; // rdi
  const wchar_t *v26; // r9
  unsigned int v27; // r8d
  __int64 v28; // r15
  unsigned __int16 v29; // r10
  bool v30; // zf
  __int16 v31; // ax
  va_list v32; // r15
  int v33; // eax
  __int16 v34; // cx
  unsigned __int16 v35; // cx
  WCHAR *Buffer; // r15
  unsigned int v37; // r12d
  int v38; // eax
  int v39; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-118h]
  unsigned __int16 v41; // [rsp+50h] [rbp-E8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-E4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-DEh]
  unsigned __int16 v46; // [rsp+68h] [rbp-D0h]
  unsigned __int16 v47; // [rsp+6Ah] [rbp-CEh]
  const wchar_t *v48; // [rsp+70h] [rbp-C8h]
  unsigned __int16 *v49; // [rsp+78h] [rbp-C0h]
  PMESSAGE_RESOURCE_ENTRY v50; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int16 **v51; // [rsp+88h] [rbp-B0h]
  wchar_t *v52; // [rsp+90h] [rbp-A8h]
  va_list Arguments[10]; // [rsp+A0h] [rbp-98h] BYREF

  v10 = 0;
  *ReturnLength = 0;
  v51 = a2;
  v52 = a7;
  SizeInWords_6 = 0;
  v50 = 0LL;
  SizeInWords = 2048;
  if ( a6 >= 2 )
  {
    *a7 = 0;
  }
  v11 = *a2;
  if ( !*a2 )
  {
    v11 = *(unsigned __int16 **)(a1 + 56);
    goto LABEL_7;
  }
  v12 = (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
  if ( (int)v11 - *(_DWORD *)(a1 + 56) <= (unsigned int)*(unsigned __int16 *)(a1 + 48) && v11 < v12 )
  {
LABEL_7:
    if ( v11 )
    {
      memset(Arguments, 0, sizeof(Arguments));
      v16 = v11 + 1;
      v47 = *v11;
      v49 = v11 + 1;
      if ( !*v11 )
      {
        v17 = *v16;
        v18 = (__int64)(v11 + 2);
        BinaryData = NtfsRepairLogGetBinaryData(v18, *v16, a6, a7, ReturnLength);
        *a2 = (unsigned __int16 *)(v18 + v17);
        if ( BinaryData < 0 )
        {
          ++*(_DWORD *)(a1 + 72);
        }
        return BinaryData;
      }
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v16[v20] );
      v21 = &v16[v20];
      v46 = *v16;
      v22 = v21 + 1;
      v23 = v16;
      if ( !*v16 )
      {
        v22 = v21;
      }
      v24 = *v16;
      v25 = v22 + 1;
      while ( v24 )
      {
        if ( v24 == 37 )
        {
          v26 = v23;
          v48 = v23;
          while ( 2 )
          {
            while ( 2 )
            {
              v27 = *++v23;
              if ( !(_WORD)v27 || v27 == 37 )
              {
                --v23;
                goto LABEL_82;
              }
              if ( v27 > 0x69 )
              {
                if ( v27 != 111 && v27 != 115 && v27 != 117 && v27 != 120 )
                {
                  continue;
                }
              }
              else if ( v27 != 105 )
              {
                if ( v27 == 67 || v27 == 83 || v27 == 88 || v27 == 99 )
                {
                  v16 = v49;
                }
                else
                {
                  v16 = v49;
                  if ( v27 != 100 )
                  {
                    continue;
                  }
                }
              }
              break;
            }
            v28 = *v25++;
            v29 = v23[1];
            v41 = v29;
            v23[1] = 0;
            if ( v27 > 0x69 )
            {
              if ( v27 == 111 )
              {
                goto LABEL_64;
              }
              if ( v27 != 115 )
              {
                if ( v27 == 117 )
                {
                  goto LABEL_64;
                }
                v30 = v27 == 120;
LABEL_57:
                if ( v30 )
                {
                  goto LABEL_64;
                }
                v32 = (va_list)a5;
                goto LABEL_74;
              }
            }
            else
            {
              if ( v27 == 105 )
              {
                goto LABEL_64;
              }
              if ( v27 == 67 )
              {
                goto LABEL_47;
              }
              if ( v27 != 83 )
              {
                if ( v27 != 88 )
                {
                  if ( v27 != 99 )
                  {
                    v30 = v27 == 100;
                    goto LABEL_57;
                  }
LABEL_47:
                  if ( v27 == 99 )
                  {
                    v31 = *(v23 - 1);
                    if ( v31 != 119 && v31 != 108 )
                    {
LABEL_50:
                      v32 = (va_list)a5;
                      LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v25;
                      v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v26, MessageResourceEntry);
                      v25 = (unsigned __int16 *)((char *)v25 + 1);
                      goto LABEL_72;
                    }
                  }
                  else if ( *(v23 - 1) == 104 )
                  {
                    goto LABEL_50;
                  }
LABEL_52:
                  v32 = (va_list)a5;
                  LODWORD(MessageResourceEntry) = *v25;
                  v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v26, MessageResourceEntry);
                  ++v25;
                  goto LABEL_72;
                }
LABEL_64:
                v34 = *(v23 - 1);
                if ( v34 == 104 )
                {
                  goto LABEL_52;
                }
                if ( v34 == 73
                  || (__int64)(((char *)v23 - (char *)v16) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                  && v34 == 52
                  && *(v23 - 2) == 54
                  && *(v23 - 3) == 73 )
                {
                  v32 = (va_list)a5;
                  v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v26, *(_QWORD *)v25);
                  v25 += 4;
                }
                else
                {
                  v32 = (va_list)a5;
                  LODWORD(MessageResourceEntry) = *(_DWORD *)v25;
                  v33 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v26, MessageResourceEntry);
                  v25 += 2;
                }
LABEL_72:
                v10 = v33;
LABEL_73:
                v26 = v48;
                v29 = v41;
LABEL_74:
                if ( v10 <= 0 )
                {
                  if ( v10 < 0 )
                  {
                    goto LABEL_86;
                  }
                  v35 = SizeInWords_6;
                }
                else
                {
                  v35 = SizeInWords_6;
                  if ( SizeInWords_6 < 0xAu )
                  {
                    ++v10;
                    Arguments[SizeInWords_6] = v32;
                    SizeInWords -= v10;
                    ++SizeInWords_6;
                    a5 = (wchar_t *)&v32[2 * v10];
LABEL_80:
                    v16 = v49;
                    v23[1] = v29;
                    continue;
                  }
                }
                if ( v35 >= 0xAu )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2E3645u);
                  }
                  return STATUS_INVALID_PARAMETER;
                }
                goto LABEL_80;
              }
            }
            break;
          }
          v10 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v26, v25);
          if ( !v10 )
          {
            if ( SizeInWords )
            {
              v10 = 1;
              *(_DWORD *)a5 = 0;
            }
            else
            {
              v10 = -1;
            }
          }
          v25 = (unsigned __int16 *)((char *)v25 + v28);
          v32 = (va_list)a5;
          goto LABEL_73;
        }
LABEL_82:
        v24 = *++v23;
      }
      *v51 = v25;
      if ( !a3 || v46 == 33 )
      {
        Buffer = v52;
        v37 = a6 >> 1;
        LODWORD(MessageResourceEntry) = v47;
        v38 = _snwprintf_s(v52, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
        v39 = v38;
        if ( v38 <= 0 )
        {
          if ( v38 < 0 )
          {
LABEL_86:
            ++*(_DWORD *)(a1 + 64);
            return STATUS_BUFFER_OVERFLOW;
          }
        }
        else
        {
          v37 -= v38;
          Buffer = &v52[v38];
        }
        result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v47, &v50);
        if ( result >= 0 )
        {
          result = RtlFormatMessage((PWSTR)v50->Text, 0, 0, 0, 1u, Arguments, Buffer, 2 * v37, ReturnLength);
          if ( result >= 0 )
          {
            *ReturnLength += 2 * v39;
            return result;
          }
          *ReturnLength = 0;
        }
        ++*(_DWORD *)(a1 + 64);
        return result;
      }
      ++*(_DWORD *)(a1 + 64);
      v13 = 279;
      if ( NtfsStatusDebugFlags )
      {
        v14 = 3028571;
        goto LABEL_10;
      }
    }
    else
    {
      v13 = -2147483622;
      if ( NtfsStatusDebugFlags )
      {
        v14 = 3028381;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      }
    }
    return v13;
  }
  result = STATUS_NO_MORE_ENTRIES;
  if ( v11 != v12 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
