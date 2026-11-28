/*
 * XREFs of ValidateAndPopulateEndpointPriorities @ 0x14000E7A8
 * Callers:
 *     QueryEndpointPriorities @ 0x140012114 (QueryEndpointPriorities.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     RtlStringLengthWorkerW @ 0x1400120CC (RtlStringLengthWorkerW.c)
 *     WPP_RECORDER_SF_S @ 0x1400134E4 (WPP_RECORDER_SF_S.c)
 *     __security_check_cookie @ 0x140014FB0 (__security_check_cookie.c)
 */

void __fastcall ValidateAndPopulateEndpointPriorities(__int64 a1, const wchar_t *a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // r14d
  const wchar_t *v5; // r12
  size_t v6; // r11
  const wchar_t *v8; // rbx
  NTSTATUS v9; // eax
  __int64 v10; // r11
  size_t v11; // r11
  int v12; // r9d
  void *v13; // rcx
  int v14; // edx
  unsigned int v15; // eax
  unsigned int i; // r14d
  wchar_t *v17; // rax
  __int64 v18; // rax
  wchar_t *v19; // rax
  int v20; // eax
  wchar_t *v21; // r11
  size_t v22; // r13
  size_t v23; // r15
  wchar_t *v24; // r14
  __int64 v25; // r11
  size_t v26; // r13
  size_t v27; // r14
  __int16 v28; // ax
  wchar_t *v29; // r11
  wchar_t *v30; // r11
  int v31; // eax
  wchar_t *v32; // r11
  const wchar_t *v33; // r11
  wchar_t *v34; // r11
  int v35; // r8d
  int v36; // r9d
  int v37; // r9d
  unsigned __int16 v38; // r9
  int v39; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Value; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v43; // [rsp+44h] [rbp-BCh]
  size_t v44; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v46; // [rsp+58h] [rbp-A8h]
  int v47; // [rsp+5Ch] [rbp-A4h]
  size_t v48; // [rsp+60h] [rbp-A0h] BYREF
  size_t v49; // [rsp+68h] [rbp-98h] BYREF
  size_t v50; // [rsp+70h] [rbp-90h]
  size_t v51; // [rsp+78h] [rbp-88h]
  STRSAFE_PCNZWCH psz[2]; // [rsp+80h] [rbp-80h]
  STRSAFE_PCNZWCH v53[2]; // [rsp+90h] [rbp-70h]
  STRSAFE_PCNZWCH v54[2]; // [rsp+A0h] [rbp-60h]
  char v55; // [rsp+B0h] [rbp-50h] BYREF

  Value = 0;
  pcchLength = 0LL;
  *(_OWORD *)psz = 0LL;
  String2.Buffer = (wchar_t *)&v55;
  v3 = 0;
  *(_OWORD *)v53 = 0LL;
  v43 = 0;
  v4 = 0;
  *(_OWORD *)v54 = 0LL;
  v47 = 0;
  v5 = a2;
  v6 = (unsigned __int64)a3 >> 1;
  *(_QWORD *)&String2.Length = 6553600LL;
  v8 = a2;
  while ( 1 )
  {
    if ( !*v8 )
    {
      if ( !v4 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return;
        v12 = 16;
        goto LABEL_9;
      }
      v13 = *(void **)(a1 + 480);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0x43627355u);
        *(_DWORD *)(a1 + 488) = 0;
      }
      pcchLength = ExAllocatePool2(64LL, 20LL * v4, 1130525525LL);
      if ( !pcchLength )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return;
        v12 = 17;
LABEL_9:
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v12, (__int64)&WPP_bd093e395ef938e88d523ad536264dc9_Traceguids);
        return;
      }
      v15 = 0;
      while ( 2 )
      {
        v46 = v15;
        if ( v15 >= v4 )
        {
          if ( v3 )
          {
            *(_QWORD *)(a1 + 480) = pcchLength;
            *(_DWORD *)(a1 + 488) = v3;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v37 = 36;
LABEL_122:
              LOBYTE(v14) = 2;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 392),
                v14,
                8,
                v37,
                (__int64)&WPP_bd093e395ef938e88d523ad536264dc9_Traceguids);
            }
LABEL_123:
            ExFreePoolWithTag((PVOID)pcchLength, 0x43627355u);
          }
          return;
        }
        psz[0] = v5;
        for ( i = 1; i < 6; ++i )
        {
          v17 = wcschr(v5, 0x2Cu);
          if ( !v17 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v37 = 18;
              goto LABEL_122;
            }
            goto LABEL_123;
          }
          v5 = v17 + 1;
          *v17 = 0;
          v18 = i;
          psz[v18] = v5;
        }
        v19 = wcschr(v5, 0);
        String2 = 0LL;
        v5 = v19 + 1;
        if ( psz[0] )
        {
          v44 = 0LL;
          v20 = RtlStringLengthWorkerW(psz[0], 0x7FFFuLL, &v44);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 19;
            goto LABEL_101;
          }
          String2.Buffer = v21;
          String2.Length = 2 * v44;
          String2.MaximumLength = 2 * v44 + 2;
        }
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          v22 = pcchLength;
          v23 = 20LL * v3 + pcchLength;
          *(_WORD *)v23 = -1;
        }
        else
        {
          v20 = RtlUnicodeStringToInteger(&String2, 0, &Value);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 20;
            goto LABEL_101;
          }
          if ( Value - 1 > 0xFE )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 21;
            LODWORD(v40) = Value;
LABEL_110:
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 392),
              2u,
              8u,
              v38,
              (__int64)&WPP_bd093e395ef938e88d523ad536264dc9_Traceguids,
              v40,
              *(_QWORD *)&String2.Length,
              String2.Buffer);
            goto LABEL_123;
          }
          v22 = pcchLength;
          v23 = 20LL * v3 + pcchLength;
          *(_WORD *)v23 = Value;
        }
        v24 = (wchar_t *)psz[1];
        v20 = 0;
        String2 = 0LL;
        if ( psz[1] && (v44 = 0LL, v20 = RtlStringLengthWorkerW(psz[1], 0x7FFFuLL, &v44), v20 >= 0) )
        {
          String2.Buffer = v24;
          String2.Length = 2 * v44;
          String2.MaximumLength = 2 * v44 + 2;
          v23 = v25 + v22;
          v50 = v25 + v22;
          v26 = v25 + v22;
          v51 = v26;
          v49 = v26;
          v27 = v26;
          v48 = v26;
        }
        else
        {
          v51 = v23;
          v26 = v23;
          v50 = v23;
          v27 = v23;
          v49 = v23;
          v48 = v23;
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 22;
            goto LABEL_101;
          }
        }
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          v28 = -1;
        }
        else
        {
          v20 = RtlUnicodeStringToInteger(&String2, 0, &Value);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 23;
            goto LABEL_101;
          }
          if ( (int)Value > 255 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 24;
            LODWORD(v40) = Value;
            goto LABEL_110;
          }
          v28 = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
        }
        *(_WORD *)(v27 + 2) = v28;
        String2 = 0LL;
        if ( v53[0] )
        {
          v44 = 0LL;
          v20 = RtlStringLengthWorkerW(v53[0], 0x7FFFuLL, &v44);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 25;
            goto LABEL_101;
          }
          String2.Buffer = v29;
          String2.Length = 2 * v44;
          String2.MaximumLength = 2 * v44 + 2;
        }
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          *(_WORD *)(v27 + 2) = -1;
        }
        else
        {
          v20 = RtlUnicodeStringToInteger(&String2, 0, &Value);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 26;
            goto LABEL_101;
          }
          v20 = Value;
          if ( Value > 0xFF )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 27;
            goto LABEL_101;
          }
          *(_WORD *)(v26 + 4) = Value;
        }
        String2 = 0LL;
        if ( v53[1] )
        {
          v44 = 0LL;
          v20 = RtlStringLengthWorkerW(v53[1], 0x7FFFuLL, &v44);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 28;
            goto LABEL_101;
          }
          String2.Buffer = v30;
          String2.Length = 2 * v44;
          String2.MaximumLength = 2 * v44 + 2;
        }
        if ( RtlEqualUnicodeString(&g_BulkIn, &String2, 1u) == 1 )
        {
          v31 = 0;
        }
        else
        {
          if ( RtlEqualUnicodeString(&g_BulkOut, &String2, 1u) != 1 )
          {
            if ( RtlEqualUnicodeString(&g_InterruptIn, &String2, 1u) == 1
              || RtlEqualUnicodeString(&g_InterruptOut, &String2, 1u) == 1
              || RtlEqualUnicodeString(&g_IsochronousIn, &String2, 1u) == 1
              || RtlEqualUnicodeString(&g_IsochronousOut, &String2, 1u) == 1 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v36 = 30;
                goto LABEL_84;
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v36 = 29;
              goto LABEL_84;
            }
LABEL_85:
            v3 = v43;
            goto LABEL_86;
          }
          v31 = 1;
        }
        *(_DWORD *)(v48 + 8) = v31;
        String2 = 0LL;
        if ( !v54[0] )
        {
LABEL_62:
          v20 = RtlUnicodeStringToInteger(&String2, 0, &Value);
          if ( v20 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_123;
            v38 = 32;
          }
          else
          {
            v20 = Value;
            if ( Value > 0xF )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_123;
              v38 = 33;
            }
            else
            {
              v33 = v54[1];
              *(_WORD *)(v49 + 12) = Value;
              String2 = 0LL;
              if ( !v33 )
                goto LABEL_67;
              v49 = 0LL;
              v20 = RtlStringLengthWorkerW(v33, 0x7FFFuLL, &v49);
              if ( v20 >= 0 )
              {
                String2.Buffer = v34;
                String2.Length = 2 * v49;
                String2.MaximumLength = 2 * v49 + 2;
LABEL_67:
                if ( RtlEqualUnicodeString(&g_Video, &String2, 1u) == 1 )
                {
                  *(_DWORD *)(v50 + 16) = 1;
LABEL_73:
                  v3 = ++v43;
LABEL_86:
                  v15 = v46 + 1;
                  v4 = v47;
                  continue;
                }
                if ( RtlEqualUnicodeString(&g_Voice, &String2, 1u) == 1 )
                {
                  *(_DWORD *)(v23 + 16) = 2;
                  goto LABEL_73;
                }
                if ( RtlEqualUnicodeString(&g_Interactive, &String2, 1u) == 1 )
                {
                  *(_DWORD *)(v51 + 16) = 3;
                  goto LABEL_73;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v36 = 35;
LABEL_84:
                  WPP_RECORDER_SF_S(*(_QWORD *)(a1 + 392), v14, v35, v36, v39, (__int64)String2.Buffer);
                  goto LABEL_85;
                }
                goto LABEL_85;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_123;
              v38 = 34;
            }
          }
          goto LABEL_101;
        }
        break;
      }
      v48 = 0LL;
      v20 = RtlStringLengthWorkerW(v54[0], 0x7FFFuLL, &v48);
      if ( v20 >= 0 )
      {
        String2.Buffer = v32;
        String2.Length = 2 * v48;
        String2.MaximumLength = 2 * v48 + 2;
        goto LABEL_62;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_123;
      v38 = 31;
LABEL_101:
      LODWORD(v40) = v20;
      goto LABEL_110;
    }
    if ( v6 > 0x7FFFFFFF )
    {
      v9 = -1073741811;
LABEL_11:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 392),
          2u,
          8u,
          0xEu,
          (__int64)&WPP_bd093e395ef938e88d523ad536264dc9_Traceguids,
          v9,
          *(_QWORD *)&String2.Length,
          String2.Buffer);
      return;
    }
    v9 = RtlStringLengthWorkerW(v8, v6, &pcchLength);
    if ( v9 < 0 )
      goto LABEL_11;
    v47 = ++v4;
    v11 = v10 - pcchLength;
    if ( !v11 )
      break;
    v8 += pcchLength + 1;
    v6 = v11 - 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 15;
    goto LABEL_9;
  }
}
