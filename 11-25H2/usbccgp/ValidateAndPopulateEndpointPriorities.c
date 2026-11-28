/*
 * XREFs of ValidateAndPopulateEndpointPriorities @ 0x1400109A4
 * Callers:
 *     QueryEndpointPriorities @ 0x140012054 (QueryEndpointPriorities.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     RtlStringLengthWorkerW @ 0x14001200C (RtlStringLengthWorkerW.c)
 *     WPP_RECORDER_SF_S @ 0x1400133D0 (WPP_RECORDER_SF_S.c)
 *     __security_check_cookie @ 0x140014EA0 (__security_check_cookie.c)
 */

void __fastcall ValidateAndPopulateEndpointPriorities(__int64 a1, wchar_t *a2, unsigned int a3)
{
  size_t v3; // r11
  __int64 v5; // r15
  const wchar_t *v6; // rbx
  NTSTATUS v7; // eax
  __int64 v8; // r11
  size_t v9; // r11
  void *v10; // rcx
  _WORD *Pool2; // r13
  int v12; // r9d
  wchar_t *v13; // rax
  STRSAFE_PCNZWCH *v14; // r12
  unsigned int i; // r15d
  wchar_t *v16; // rax
  int v17; // edx
  int v18; // eax
  wchar_t *v19; // r11
  __int64 v20; // r12
  wchar_t *v21; // r11
  __int16 v22; // dx
  wchar_t *v23; // r11
  wchar_t *v24; // r11
  int v25; // eax
  wchar_t *v26; // r11
  const wchar_t *v27; // r11
  wchar_t *v28; // r11
  int v29; // r8d
  int v30; // r9d
  unsigned __int16 v31; // r9
  int v32; // r9d
  int v33; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Value; // [rsp+40h] [rbp-C0h] BYREF
  size_t v37; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v38; // [rsp+50h] [rbp-B0h]
  size_t pcchLength; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v40; // [rsp+60h] [rbp-A0h]
  wchar_t *Str; // [rsp+68h] [rbp-98h]
  STRSAFE_PCNZWCH psz[2]; // [rsp+70h] [rbp-90h] BYREF
  STRSAFE_PCNZWCH v43[2]; // [rsp+80h] [rbp-80h]
  STRSAFE_PCNZWCH v44[2]; // [rsp+90h] [rbp-70h]
  char v45; // [rsp+A0h] [rbp-60h] BYREF

  v3 = (unsigned __int64)a3 >> 1;
  Value = 0;
  *(_QWORD *)&String2.Length = 6553600LL;
  String2.Buffer = (wchar_t *)&v45;
  LODWORD(v5) = 0;
  v6 = a2;
  Str = a2;
  *(_OWORD *)psz = 0LL;
  pcchLength = 0LL;
  *(_OWORD *)v43 = 0LL;
  v38 = 0;
  *(_OWORD *)v44 = 0LL;
  if ( *a2 )
  {
    do
    {
      if ( v3 > 0x7FFFFFFF )
      {
        v7 = -1073741811;
LABEL_115:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 392),
            2u,
            8u,
            0xFu,
            (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids,
            v7,
            *(_QWORD *)&String2.Length,
            String2.Buffer);
        return;
      }
      v7 = RtlStringLengthWorkerW(v6, v3, &pcchLength);
      if ( v7 < 0 )
        goto LABEL_115;
      v5 = (unsigned int)(v5 + 1);
      v40 = v5;
      v9 = v8 - pcchLength;
      if ( !v9 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 16;
          goto LABEL_119;
        }
        return;
      }
      v3 = v9 - 1;
      v6 += pcchLength + 1;
    }
    while ( *v6 );
    if ( (_DWORD)v5 )
    {
      v10 = *(void **)(a1 + 480);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0x43627355u);
        *(_DWORD *)(a1 + 488) = 0;
      }
      Pool2 = (_WORD *)ExAllocatePool2(64LL, 20 * v5, 1130525525LL);
      if ( !Pool2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 19;
          goto LABEL_119;
        }
        return;
      }
      LODWORD(pcchLength) = 0;
      while ( 2 )
      {
        v13 = Str;
        v14 = &psz[1];
        psz[0] = Str;
        for ( i = 1; i < 6; ++i )
        {
          v16 = wcschr(v13, 0x2Cu);
          if ( !v16 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_111;
            v32 = 20;
            goto LABEL_110;
          }
          *v16 = 0;
          v13 = v16 + 1;
          *v14++ = v13;
        }
        Str = wcschr(v13, 0) + 1;
        String2 = 0LL;
        if ( !psz[0] )
          goto LABEL_19;
        v37 = 0LL;
        v18 = RtlStringLengthWorkerW(psz[0], 0x7FFFuLL, &v37);
        if ( v18 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            break;
          v31 = 21;
          goto LABEL_90;
        }
        String2.Buffer = v19;
        String2.Length = 2 * v37;
        String2.MaximumLength = 2 * v37 + 2;
LABEL_19:
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          v20 = v38;
          Pool2[10 * v38] = -1;
          goto LABEL_24;
        }
        v18 = RtlUnicodeStringToInteger(&String2, 0, &Value);
        if ( v18 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v31 = 22;
            goto LABEL_90;
          }
        }
        else if ( Value - 1 > 0xFE )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v31 = 23;
            LODWORD(v34) = Value;
            goto LABEL_99;
          }
        }
        else
        {
          v20 = v38;
          Pool2[10 * v38] = Value;
LABEL_24:
          String2 = 0LL;
          if ( psz[1] )
          {
            v37 = 0LL;
            v18 = RtlStringLengthWorkerW(psz[1], 0x7FFFuLL, &v37);
            if ( v18 >= 0 )
            {
              String2.Buffer = v21;
              String2.Length = 2 * v37;
              String2.MaximumLength = 2 * v37 + 2;
              goto LABEL_27;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              break;
            v31 = 24;
LABEL_90:
            LODWORD(v34) = v18;
LABEL_99:
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 392),
              2u,
              8u,
              v31,
              (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids,
              v34,
              *(_QWORD *)&String2.Length,
              String2.Buffer);
            break;
          }
LABEL_27:
          if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
          {
            v22 = -1;
            goto LABEL_32;
          }
          v18 = RtlUnicodeStringToInteger(&String2, 0, &Value);
          if ( v18 >= 0 )
          {
            if ( (int)Value > 255 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                break;
              v31 = 26;
              LODWORD(v34) = Value;
              goto LABEL_99;
            }
            v22 = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
LABEL_32:
            Pool2[10 * v20 + 1] = v22;
            String2 = 0LL;
            if ( v43[0] )
            {
              v37 = 0LL;
              v18 = RtlStringLengthWorkerW(v43[0], 0x7FFFuLL, &v37);
              if ( v18 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  break;
                v31 = 27;
                goto LABEL_90;
              }
              String2.Buffer = v23;
              String2.Length = 2 * v37;
              String2.MaximumLength = 2 * v37 + 2;
            }
            if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
            {
              Pool2[10 * v20 + 1] = -1;
            }
            else
            {
              v18 = RtlUnicodeStringToInteger(&String2, 0, &Value);
              if ( v18 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  break;
                v31 = 28;
                goto LABEL_90;
              }
              v18 = Value;
              if ( Value > 0xFF )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  break;
                v31 = 29;
                goto LABEL_90;
              }
              Pool2[10 * v20 + 2] = Value;
            }
            String2 = 0LL;
            if ( v43[1] )
            {
              v37 = 0LL;
              v18 = RtlStringLengthWorkerW(v43[1], 0x7FFFuLL, &v37);
              if ( v18 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  break;
                v31 = 30;
                goto LABEL_90;
              }
              String2.Buffer = v24;
              String2.Length = 2 * v37;
              String2.MaximumLength = 2 * v37 + 2;
            }
            if ( RtlEqualUnicodeString(&g_BulkIn, &String2, 1u) == 1 )
            {
              v25 = 0;
              goto LABEL_47;
            }
            if ( RtlEqualUnicodeString(&g_BulkOut, &String2, 1u) == 1 )
            {
              v25 = 1;
LABEL_47:
              *(_DWORD *)&Pool2[10 * v20 + 4] = v25;
              String2 = 0LL;
              if ( v44[0] )
              {
                v37 = 0LL;
                v18 = RtlStringLengthWorkerW(v44[0], 0x7FFFuLL, &v37);
                if ( v18 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v31 = 33;
                  goto LABEL_90;
                }
                String2.Buffer = v26;
                String2.Length = 2 * v37;
                String2.MaximumLength = 2 * v37 + 2;
              }
              v18 = RtlUnicodeStringToInteger(&String2, 0, &Value);
              if ( v18 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  break;
                v31 = 34;
                goto LABEL_90;
              }
              v18 = Value;
              if ( Value > 0xF )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  break;
                v31 = 35;
                goto LABEL_90;
              }
              v27 = v44[1];
              Pool2[10 * v20 + 6] = Value;
              String2 = 0LL;
              if ( v27 )
              {
                v37 = 0LL;
                v18 = RtlStringLengthWorkerW(v27, 0x7FFFuLL, &v37);
                if ( v18 < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    break;
                  v31 = 36;
                  goto LABEL_90;
                }
                String2.Buffer = v28;
                String2.Length = 2 * v37;
                String2.MaximumLength = 2 * v37 + 2;
              }
              if ( RtlEqualUnicodeString(&g_Video, &String2, 1u) == 1 )
              {
                *(_DWORD *)&Pool2[10 * v20 + 8] = 1;
                goto LABEL_61;
              }
              if ( RtlEqualUnicodeString(&g_Voice, &String2, 1u) == 1 )
              {
                *(_DWORD *)&Pool2[10 * v20 + 8] = 2;
                goto LABEL_61;
              }
              if ( RtlEqualUnicodeString(&g_Interactive, &String2, 1u) == 1 )
              {
                *(_DWORD *)&Pool2[10 * v20 + 8] = 3;
LABEL_61:
                LODWORD(v20) = v20 + 1;
                v38 = v20;
LABEL_73:
                LODWORD(pcchLength) = pcchLength + 1;
                if ( (unsigned int)pcchLength < v40 )
                  continue;
                if ( (_DWORD)v20 )
                {
                  *(_QWORD *)(a1 + 480) = Pool2;
                  *(_DWORD *)(a1 + 488) = v20;
                  return;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v32 = 38;
LABEL_110:
                  LOBYTE(v17) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 392),
                    v17,
                    8,
                    v32,
                    (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids);
                  break;
                }
                break;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_73;
              v30 = 37;
            }
            else if ( RtlEqualUnicodeString(&g_InterruptIn, &String2, 1u) == 1
                   || RtlEqualUnicodeString(&g_InterruptOut, &String2, 1u) == 1
                   || RtlEqualUnicodeString(&g_IsochronousIn, &String2, 1u) == 1
                   || RtlEqualUnicodeString(&g_IsochronousOut, &String2, 1u) == 1 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_73;
              v30 = 32;
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_73;
              v30 = 31;
            }
            WPP_RECORDER_SF_S(*(_QWORD *)(a1 + 392), v17, v29, v30, v33, (__int64)String2.Buffer);
            goto LABEL_73;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v31 = 25;
            goto LABEL_90;
          }
        }
        break;
      }
LABEL_111:
      ExFreePoolWithTag(Pool2, 0x43627355u);
      return;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 18;
LABEL_119:
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v12, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids);
  }
}
