/*
 * XREFs of RtlpQueryInformationActivationContextDetailedInformation
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     DbgPrintEx
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlpCrackActivationContextStringSectionHeader
 *     RtlpLocateActivationContextSection
 */

__int64 __fastcall RtlpQueryInformationActivationContextDetailedInformation(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v5; // rsi
  int v9; // eax
  __int64 v10; // r8
  int v11; // ecx
  char *v12; // r8
  __int64 v13; // rax
  char *v14; // rdx
  unsigned __int64 v15; // rbx
  _DWORD *v16; // rbp
  _DWORD *v17; // r15
  char *v18; // rdi
  char *v19; // rdi
  char *v20; // rdi
  _BYTE *v22; // rcx
  int v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+28h] [rbp-70h]
  int v25; // [rsp+30h] [rbp-68h]
  int v26; // [rsp+38h] [rbp-60h]
  int v27; // [rsp+40h] [rbp-58h]
  _DWORD *v28; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v29; // [rsp+A8h] [rbp+10h] BYREF
  int *v30; // [rsp+B0h] [rbp+18h] BYREF

  v5 = a5;
  v30 = 0LL;
  v29 = 0;
  v28 = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a1 )
  {
    v9 = RtlpLocateActivationContextSection(a1, 0LL, 1u, &v30, &v29);
    v11 = v9;
    if ( v9 != -1072365567 )
    {
      if ( v9 >> 31 == -1 )
      {
        return (unsigned int)v11;
      }
      v11 = RtlpCrackActivationContextStringSectionHeader(v30, v29, v10, &a5, v23, v24, v25, v26, v27, &v29, &v28);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      v12 = (char *)a1 + (unsigned int)a1[6];
      v13 = 1LL;
      v14 = (char *)a1 + *((unsigned int *)v12 + 3);
      if ( *((_DWORD *)v12 + 2) > 1u )
      {
        v22 = v14 + 24;
        do
        {
          if ( (*v22 & 2) != 0 )
          {
            break;
          }
          v13 = (unsigned int)(v13 + 1);
          v22 += 24;
        }
        while ( (unsigned int)v13 < *((_DWORD *)v12 + 2) );
      }
      if ( (_DWORD)v13 == *((_DWORD *)v12 + 2) )
      {
        DbgPrintEx(
          0x33u,
          0,
          "SXS: %s() found activation context data at %p with assembly roster that has no root\n",
          "RtlpQueryInformationActivationContextDetailedInformation",
          a1);
        return (unsigned int)-1072365565;
      }
      v15 = 64LL;
      v16 = (_DWORD *)((char *)a1 + *(unsigned int *)&v14[24 * v13 + 16]);
      if ( v16[5] )
      {
        v15 = (unsigned int)v16[5] + 66LL;
      }
      if ( v16[10] )
      {
        v15 += (unsigned int)v16[10] + 2LL;
      }
      v17 = v28;
      if ( v28[11] )
      {
        v15 += (unsigned int)v28[11] + 2LL;
      }
      if ( v15 <= a4 )
      {
        v18 = (char *)(a3 + 16);
        *a3 = a1[7];
        a3[1] = a1[2];
        a3[2] = *((_DWORD *)v12 + 2) - 1;
        a3[3] = v16[4];
        a3[4] = v16[5] >> 1;
        *((_QWORD *)a3 + 5) = 0LL;
        a3[5] = v16[9];
        a3[6] = v16[10] >> 1;
        *((_QWORD *)a3 + 6) = 0LL;
        a3[7] = v17[10];
        a3[8] = v17[11] >> 1;
        *((_QWORD *)a3 + 7) = 0LL;
        if ( v16[5] )
        {
          memmove(a3 + 16, (char *)v30 + (unsigned int)v16[6], (unsigned int)v16[5]);
          *((_QWORD *)a3 + 5) = v18;
          v19 = &v18[v16[5]];
          *(_WORD *)v19 = 0;
          v18 = v19 + 2;
        }
        if ( v16[10] )
        {
          memmove(v18, (char *)v30 + (unsigned int)v16[11], (unsigned int)v16[10]);
          *((_QWORD *)a3 + 6) = v18;
          v20 = &v18[v16[10]];
          *(_WORD *)v20 = 0;
          v18 = v20 + 2;
        }
        if ( v17[11] )
        {
          memmove(v18, (char *)v17 + (unsigned int)v17[12], (unsigned int)v17[11]);
          *((_QWORD *)a3 + 7) = v18;
          *(_WORD *)&v18[v17[11]] = 0;
        }
        if ( v5 )
        {
          *v5 = v15;
        }
        return 0;
      }
      if ( v5 )
      {
        *v5 = v15;
      }
      return (unsigned int)-1073741789;
    }
  }
  if ( a4 < 0x40 )
  {
    return (unsigned int)-1073741789;
  }
  memset_thunk_772440563353939046(a3, 0, 0x40uLL);
  if ( v5 )
  {
    *v5 = 64LL;
  }
  return 0;
}
