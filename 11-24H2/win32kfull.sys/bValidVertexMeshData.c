/*
 * XREFs of ?bValidVertexMeshData@@YAHPEAU_TRIVERTEX@@PEAXKKK@Z
 * Callers:
 *     NtGdiEngGradientFill
 * Callees:
 *     ?bVertexInBounds@@YAHPEBU_TRIVERTEX@@@Z
 *     __security_check_cookie
 *     Feature_1927434555__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall bValidVertexMeshData(
        struct _TRIVERTEX *a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  struct _TRIVERTEX *v8; // rsi
  int IsEnabledDeviceUsageNoInline; // r11d
  unsigned int v10; // r9d
  unsigned int *i; // r10
  const struct _TRIVERTEX *v12; // rcx
  const struct _TRIVERTEX *v13; // rcx
  const struct _TRIVERTEX *v14; // rcx
  const struct _TRIVERTEX *v16; // rcx
  const struct _TRIVERTEX *v17; // rcx
  int v18; // [rsp+20h] [rbp-20h] BYREF
  int v19; // [rsp+24h] [rbp-1Ch]
  unsigned int v20; // [rsp+28h] [rbp-18h]

  if ( a3 > 1 )
  {
    v8 = &a1[a3 - 1];
    IsEnabledDeviceUsageNoInline = Feature_1927434555__private_IsEnabledDeviceUsageNoInline();
    if ( a5 < 2 )
    {
      v10 = 0;
      if ( a4 )
      {
        while ( 1 )
        {
          v16 = &a1[*a2];
          if ( v16 < a1 || v16 > v8 )
          {
            return 0LL;
          }
          if ( IsEnabledDeviceUsageNoInline && !bVertexInBounds(v16) )
          {
            break;
          }
          v17 = &a1[a2[1]];
          if ( v17 < a1 || v17 > v8 )
          {
            return 0LL;
          }
          if ( IsEnabledDeviceUsageNoInline && !bVertexInBounds(v17) )
          {
            v19 = 2;
            goto LABEL_21;
          }
          ++v10;
          a2 += 2;
          if ( v10 >= a4 )
          {
            return 1LL;
          }
        }
        v19 = 1;
LABEL_21:
        v18 = 63497821;
        v20 = v10;
        RtlLogUnexpectedCodepath((__int64)&v18);
        return 0LL;
      }
      return 1LL;
    }
    if ( a5 == 2 )
    {
      v10 = 0;
      if ( a4 )
      {
        for ( i = a2 + 2; ; i += 3 )
        {
          v12 = &a1[*(i - 2)];
          if ( v12 < a1 || v12 > v8 )
          {
            break;
          }
          if ( IsEnabledDeviceUsageNoInline && !bVertexInBounds(v12) )
          {
            v19 = 3;
            goto LABEL_21;
          }
          v13 = &a1[*(i - 1)];
          if ( v13 < a1 || v13 > v8 )
          {
            return 0LL;
          }
          if ( IsEnabledDeviceUsageNoInline && !bVertexInBounds(v13) )
          {
            v19 = 4;
            goto LABEL_21;
          }
          v14 = &a1[*i];
          if ( v14 < a1 || v14 > v8 )
          {
            return 0LL;
          }
          if ( IsEnabledDeviceUsageNoInline && !bVertexInBounds(v14) )
          {
            v19 = 5;
            goto LABEL_21;
          }
          if ( ++v10 >= a4 )
          {
            return 1LL;
          }
        }
        return 0LL;
      }
      return 1LL;
    }
  }
  return 0LL;
}
