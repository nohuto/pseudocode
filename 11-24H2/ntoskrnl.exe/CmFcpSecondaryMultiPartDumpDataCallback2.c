/*
 * XREFs of CmFcpSecondaryMultiPartDumpDataCallback2
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpCountFeatureDescriptors2
 *     CmFcpCountModulesWithDescriptors
 *     CmFcpFindNextProviderWithDescriptors
 *     CmFcpPopulateModuleFeatures2
 */

__int64 __fastcall CmFcpSecondaryMultiPartDumpDataCallback2(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v4; // rdi
  __int64 result; // rax
  int v6; // r11d
  _DWORD *v7; // r10
  int v8; // eax
  __int64 v9; // r10
  __int64 *v10; // r8
  __int64 v11; // r14
  __int64 *v12; // rbp
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // esi
  int v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = 0;
  *(_DWORD *)(a3 + 40) = 0;
  *(_DWORD *)(a3 + 56) &= ~1u;
  v4 = *(__int128 **)(a3 + 48);
  result = *(_QWORD *)a3;
  *(_QWORD *)(a3 + 32) = *(_QWORD *)a3;
  *(_OWORD *)(a3 + 16) = xmmword_14003AB38;
  if ( !v4 )
  {
    v4 = &xmmword_140E62560;
    xmmword_140E62560 = 0LL;
    xmmword_140E62570 = 0LL;
    *(_QWORD *)(a3 + 48) = &xmmword_140E62560;
  }
  if ( *(_BYTE *)v4 )
  {
    v11 = *((_QWORD *)v4 + 1);
    v10 = (__int64 *)v4 + 1;
    if ( v11 )
    {
      v12 = (__int64 *)(v4 + 1);
      if ( *((_QWORD *)v4 + 2) )
      {
        v17 = *(_DWORD *)(a3 + 8);
        v18 = *((_DWORD *)v4 + 6);
        if ( v17 )
        {
          result = v17 >> 4;
          if ( v18 >= (unsigned int)result )
          {
            v18 = result;
          }
          if ( !v18 )
          {
            goto LABEL_24;
          }
          CmFcpPopulateModuleFeatures2(
            (unsigned __int64 *)v4 + 2,
            *(_QWORD *)(v11 + 120),
            (unsigned int *)(v11 + 132),
            *(_QWORD *)a3,
            v18);
        }
        result = 16 * v18;
        *(_DWORD *)(a3 + 40) = result;
        *((_DWORD *)v4 + 6) -= v18;
        v15 = *((_DWORD *)v4 + 6);
      }
      else
      {
        v13 = CmFcpCountFeatureDescriptors2(
                *(_QWORD *)(v11 + 112),
                *(_QWORD *)(v11 + 120),
                (unsigned int *)(v11 + 132),
                &v19);
        v14 = *(_DWORD *)(a3 + 8);
        v15 = v13;
        result = (unsigned int)(16 * v13 + 24);
        if ( v14 )
        {
          if ( v14 < 0x18 )
          {
            goto LABEL_24;
          }
          v16 = *(_QWORD *)a3;
          *(_DWORD *)v16 = result;
          *(_DWORD *)(v16 + 4) = 1;
          *(_QWORD *)(v16 + 8) = *(_QWORD *)(v11 + 80);
          *(_DWORD *)(v16 + 16) = v19;
          *(_DWORD *)(v16 + 20) = v15;
        }
        *(_DWORD *)(a3 + 40) = 24;
        result = *(_QWORD *)(v11 + 112);
        *v12 = result;
        *((_DWORD *)v4 + 6) = v15;
      }
      v10 = (__int64 *)v4 + 1;
      if ( !v15 )
      {
        *v12 = 0LL;
        result = (__int64)CmFcpFindNextProviderWithDescriptors(*(__int64 **)v11);
        *((_QWORD *)v4 + 1) = result;
      }
    }
  }
  else
  {
    result = *(unsigned int *)(a3 + 8);
    v6 = 16;
    if ( (_DWORD)result )
    {
      if ( (unsigned int)result < 0x10 )
      {
        goto LABEL_24;
      }
      v7 = *(_DWORD **)a3;
      *v7 = 16;
      v7[1] = 1;
      v7[2] = dword_140E3EEA8;
      v8 = CmFcpCountModulesWithDescriptors();
      *(_DWORD *)(v9 + 12) = v8;
    }
    *(_DWORD *)(a3 + 40) = v6;
    *(_BYTE *)v4 = 1;
    result = (__int64)CmFcpFindNextProviderWithDescriptors((__int64 *)qword_140EF7AB0);
    *v10 = result;
  }
  if ( *v10 )
  {
    *(_DWORD *)(a3 + 56) |= 1u;
    return result;
  }
LABEL_24:
  *v4 = 0LL;
  v4[1] = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  return result;
}
