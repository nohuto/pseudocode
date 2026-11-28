/*
 * XREFs of FallbackUpdate @ 0x1401869FC
 * Callers:
 *     IpNlpFeatureFallbackUpdate @ 0x14017F560 (IpNlpFeatureFallbackUpdate.c)
 * Callees:
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B555C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall FallbackUpdate(int *a1, int a2, __int64 a3)
{
  char v5; // cl
  char result; // al
  int v8; // r8d
  bool v9; // zf
  const EVENT_DESCRIPTOR *v10; // rdx
  int v11; // edx
  __int64 v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  int v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+48h] [rbp-30h]
  GUID v20; // [rsp+50h] [rbp-28h] BYREF

  v5 = *((_BYTE *)a1 + 16);
  if ( (v5 & 1) == 0 && !a1[3] )
  {
    if ( dword_140229424 )
    {
      result = byte_1402339CB;
      if ( byte_1402339CB < 0 )
      {
        v17 = a1[2];
        v13 = *a1;
        *(_QWORD *)v20.Data4 = 0LL;
        *(_QWORD *)&v20.Data1 = a1;
        result = McTemplateK0pqqqqqq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &FEATURE_FALLBACK_UPDATE,
                   &v20,
                   a1,
                   v13,
                   0,
                   v5 & 1,
                   v17,
                   0,
                   a2);
      }
    }
    v8 = a1[2] - 1;
    a1[2] = v8;
    if ( a2 == -1073741823 )
    {
      v11 = *(_DWORD *)(a3 + 24);
      a1[3] = v11;
      if ( !dword_140229424 || (byte_1402339CC & 0x10) == 0 )
        goto LABEL_15;
      LODWORD(v19) = 0;
      LODWORD(v18) = 0;
      v9 = v11 == 0;
      LODWORD(v16) = v8;
      v10 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_DISABLE;
      LODWORD(v15) = a1[4] & 1;
    }
    else
    {
      if ( a2 )
        return result;
      *((_BYTE *)a1 + 16) |= 1u;
      if ( !dword_140229424 || (byte_1402339CC & 0x20) == 0 )
        goto LABEL_15;
      v9 = a1[3] == 0;
      v10 = &FEATURE_FALLBACK_ENABLE;
      LODWORD(v19) = 0;
      LODWORD(v18) = 0;
      LODWORD(v16) = v8;
      LODWORD(v15) = 1;
    }
    *(_QWORD *)v20.Data4 = 0LL;
    *(_QWORD *)&v20.Data1 = a1;
    LODWORD(v14) = !v9;
    LODWORD(v12) = *a1;
    result = McTemplateK0pqqqqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               v10,
               &v20,
               a1,
               v12,
               v14,
               v15,
               v16,
               v18,
               v19);
LABEL_15:
    a1[2] = 0;
  }
  return result;
}
