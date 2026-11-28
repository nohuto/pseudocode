/*
 * XREFs of GetFunctionMsOs20FunctionSubset @ 0x14002D81C
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x140010290 (GetFunctionMsOs20VendorRevision.c)
 *     InstallMsOs20RegistryValues @ 0x140022DE8 (InstallMsOs20RegistryValues.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CEFC (GetFunctionMsOs20CompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C37C (WPP_RECORDER_SF_dd.c)
 *     GetNextMsOs20Descriptor @ 0x140010380 (GetNextMsOs20Descriptor.c)
 */

unsigned __int16 *__fastcall GetFunctionMsOs20FunctionSubset(__int64 a1)
{
  unsigned __int16 *result; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r12
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // rsi
  char v12; // r12
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  int v16; // r9d
  unsigned __int16 *v17; // [rsp+70h] [rbp+8h] BYREF

  result = *(unsigned __int16 **)(a1 + 368);
  v3 = *(_QWORD *)(a1 + 232);
  if ( !result )
  {
    v7 = *(_QWORD *)(v3 + 1128);
    v8 = *(unsigned int *)(v3 + 1136);
    if ( *(unsigned __int16 *)(v7 + 8) != (_DWORD)v8
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 392),
        3u,
        8u,
        0x5Au,
        (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
        *(unsigned __int16 *)(v7 + 8),
        v8);
    }
    v9 = *(_QWORD *)(a1 + 232);
    v10 = v7 + v8;
    v11 = *(unsigned __int16 **)(v9 + 1128);
    v12 = *(_BYTE *)(v9 + 64);
    v17 = v11;
    while ( 1 )
    {
      if ( v11[1] == 1 )
      {
        if ( (unsigned __int64)(v11 + 4) > v10 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return 0LL;
          v16 = 91;
          goto LABEL_47;
        }
        if ( *((_BYTE *)v11 + 4) == v12 )
        {
          v15 = (unsigned __int64)v11 + v11[3];
          if ( v15 > v10 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 392),
                3,
                8,
                92,
                (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids);
            v15 = v10;
          }
          v10 = v15;
          v13 = (unsigned __int16 *)((char *)v11 + *v11);
          if ( (unsigned __int64)(v13 + 2) <= v15 )
          {
            v17 = (unsigned __int16 *)((char *)v11 + *v11);
            if ( !v13 )
            {
LABEL_18:
              v13 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 232) + 1128LL);
              v17 = v13;
              goto LABEL_19;
            }
            while ( 1 )
            {
LABEL_19:
              if ( v13[1] == 2 )
              {
                if ( (unsigned __int64)(v13 + 4) > v10 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return 0LL;
                  v16 = 95;
                  goto LABEL_47;
                }
                v14 = v13[3];
                if ( (unsigned __int16)v14 < 8u || (unsigned __int64)v13 + v14 > v10 )
                {
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    return 0LL;
                  v16 = 96;
                  goto LABEL_47;
                }
                if ( *((unsigned __int8 *)v13 + 4) == *(_DWORD *)(a1 + 8) )
                {
                  *(_QWORD *)(a1 + 368) = v13;
                  return v13;
                }
              }
              if ( !GetNextMsOs20Descriptor(v10, &v17) )
                break;
              v13 = v17;
              if ( !v17 )
                return 0LL;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return 0LL;
            v16 = 97;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return 0LL;
            v16 = 93;
          }
          goto LABEL_47;
        }
      }
      if ( !GetNextMsOs20Descriptor(v10, &v17) )
        break;
      v11 = v17;
      if ( !v17 )
        goto LABEL_18;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0LL;
    v16 = 94;
LABEL_47:
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v16, (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids);
    return 0LL;
  }
  v4 = *(_QWORD *)(v3 + 1128);
  if ( (unsigned __int64)result < v4
    || (v5 = v4 + *(unsigned int *)(v3 + 1136), (unsigned __int64)(result + 4) > v5)
    || (v6 = result[3], (unsigned __int16)v6 < 8u)
    || (unsigned __int64)result + v6 > v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, 89, (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids);
    *(_QWORD *)(a1 + 368) = 0LL;
    return 0LL;
  }
  return result;
}
