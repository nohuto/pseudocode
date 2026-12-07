/*
 * XREFs of StorEtwMiniportLogError
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssstqbr11qz_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidAdapterGetFirstUnit
 *     RaidDriverGetName
 *     RaidpPortGetAdapter
 *     StorpTelemetryMiniportLogError
 */

__int64 __fastcall StorEtwMiniportLogError(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        unsigned int a5,
        __int64 a6)
{
  char v6; // r12
  unsigned int v7; // ebx
  char v8; // r13
  char v9; // r14
  int *v10; // rsi
  __int64 v11; // r11
  __int64 *Unit; // rax
  __int64 v13; // r9
  __int64 FirstUnit; // rdi
  char *v15; // r15
  const char *v16; // r9
  int v17; // eax
  const char *v18; // r8
  const char *v19; // rdx
  NTSTATUS v20; // r14d
  unsigned int v21; // r14d
  char *v22; // rcx
  char *v23; // rax
  char v25; // [rsp+90h] [rbp-59h]
  int v26; // [rsp+94h] [rbp-55h]
  int *v28; // [rsp+A0h] [rbp-49h] BYREF
  int *v29; // [rsp+A8h] [rbp-41h] BYREF
  const wchar_t *v30; // [rsp+B0h] [rbp-39h]
  __int64 v31; // [rsp+B8h] [rbp-31h]
  __int128 v32; // [rsp+C0h] [rbp-29h] BYREF
  __int128 v33; // [rsp+D0h] [rbp-19h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-9h] BYREF

  v6 = -1;
  v7 = 0;
  v30 = a4;
  v31 = a6;
  v28 = 0LL;
  v8 = -1;
  v29 = 0LL;
  v9 = -1;
  v25 = -1;
  HIBYTE(v26) = -1;
  v32 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  if ( (byte_140176514 & 0x10) != 0 )
  {
    RaidpPortGetAdapter(a1, &v28, &v29);
    v10 = v28;
    if ( v28 )
    {
      RaidDriverGetName(*((_QWORD *)v28 + 2), (__int64)&v32);
      v33 = *(_OWORD *)(v10 + 1266);
      if ( v11 )
      {
        if ( *(_WORD *)v11 != 1 )
        {
          return (unsigned int)-1056964602;
        }
        if ( *(_DWORD *)(v11 + 4) < 4u )
        {
          return (unsigned int)-1056964602;
        }
        v9 = *(_BYTE *)(v11 + 10);
        v6 = *(_BYTE *)(v11 + 8);
        v8 = *(_BYTE *)(v11 + 9);
        LOBYTE(v26) = v6;
        BYTE1(v26) = v8;
        BYTE2(v26) = v9;
        v25 = v9;
        Unit = RaidAdapterFindUnit((__int64)v10, v26);
        FirstUnit = (__int64)Unit;
        if ( !Unit )
        {
          return (unsigned int)-1056964602;
        }
        v34 = *(_OWORD *)(Unit + 263);
      }
      else
      {
        FirstUnit = RaidAdapterGetFirstUnit((__int64)v10);
      }
      v15 = (char *)&word_140155038;
      if ( (byte_140176514 & 0x10) != 0 )
      {
        if ( FirstUnit )
        {
          v16 = (const char *)(FirstUnit + 242);
          LOBYTE(v17) = *(_BYTE *)(FirstUnit + 506) & 1;
          v18 = (const char *)(FirstUnit + 177);
          v19 = (const char *)(FirstUnit + 168);
        }
        else
        {
          v16 = (const char *)&word_140155038;
          v17 = *((unsigned __int8 *)v10 + 104) >> 7;
          v18 = (const char *)&word_140155038;
          v19 = (const char *)&word_140155038;
        }
        v20 = McTemplateK0quuujjzssstqbr11qz_EtwWriteTransfer(
                a5,
                (__int64)v19,
                (__int64)v18,
                v10[14],
                v6,
                v8,
                v9,
                (__int64)&v34,
                (__int64)&v33,
                *((const wchar_t **)&v32 + 1),
                v19,
                v18,
                v16,
                v17,
                a5,
                v31,
                a3,
                v30);
      }
      else
      {
        v20 = 0;
      }
      v21 = (v20 >> 31) & 0xC1000001;
      if ( FirstUnit )
      {
        v22 = (char *)(FirstUnit + 242);
        v23 = (char *)(FirstUnit + 177);
        v15 = (char *)(FirstUnit + 168);
      }
      else
      {
        v22 = (char *)&word_140155038;
        v23 = (char *)&word_140155038;
      }
      LOBYTE(v13) = v25;
      StorpTelemetryMiniportLogError(
        (unsigned int)v10[14],
        v6,
        v8,
        v13,
        (__int64)&v34,
        (__int64)&v33,
        *((const wchar_t **)&v32 + 1),
        v15,
        v23,
        v22,
        a5,
        v31,
        a3,
        v30);
      return v21;
    }
    else if ( !v29 )
    {
      return (unsigned int)-1056964602;
    }
  }
  return v7;
}
