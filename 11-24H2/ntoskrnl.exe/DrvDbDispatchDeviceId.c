/*
 * XREFs of DrvDbDispatchDeviceId
 * Callers:
 *     <none>
 * Callees:
 *     DrvDbDeleteObjectRegKey
 *     DrvDbGetDeviceIdMappedProperty
 *     DrvDbGetDeviceIdMappedPropertyKeys
 *     DrvDbGetObjectList
 *     DrvDbOpenDeviceIdRegKey
 *     DrvDbSetDeviceIdMappedProperty
 *     DrvDbValidateDeviceIdName
 */

__int64 __fastcall DrvDbDispatchDeviceId(__int64 a1, wchar_t *a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // r10
  unsigned int v7; // r8d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int ObjectList; // eax
  ACCESS_MASK v17; // r8d
  ULONG v18; // [rsp+60h] [rbp+18h] BYREF

  if ( (unsigned int)(a3 - 1) > 0xA )
  {
    goto LABEL_16;
  }
  _mm_lfence();
  v5 = a5;
  v6 = *(_QWORD *)(a1 + 8LL * a3 + 392);
  v7 = *(_DWORD *)(v6 + 12);
  if ( (v7 & 0x10000000) != 0 )
  {
    goto LABEL_3;
  }
  if ( !v7 )
  {
    LODWORD(a1) = -1073740697;
    return (unsigned int)a1;
  }
  if ( a4 == 2 )
  {
    if ( !*(_BYTE *)(a5 + 4) )
    {
      goto LABEL_37;
    }
LABEL_36:
    LOBYTE(v7) = (v7 & 0x40000000) != 0;
    goto LABEL_17;
  }
  if ( a4 == 3 || a4 == 4 )
  {
    goto LABEL_36;
  }
  if ( a4 != 5 && a4 != 6 && a4 != 8 )
  {
    if ( a4 != 9 )
    {
      LOBYTE(v7) = 1;
      goto LABEL_17;
    }
    goto LABEL_36;
  }
LABEL_37:
  v7 >>= 31;
LABEL_17:
  a1 = (_BYTE)v7 == 0 ? 0xC0000022 : 0;
  if ( !(_BYTE)v7 )
  {
    return (unsigned int)a1;
  }
LABEL_3:
  v8 = a4 - 1;
  if ( !v8 )
  {
    ObjectList = DrvDbValidateDeviceIdName(a1, a2);
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    ObjectList = DrvDbOpenDeviceIdRegKey(
                   (__int64 *)v6,
                   (__int64)a2,
                   *(_DWORD *)a5,
                   *(_BYTE *)(a5 + 4),
                   *(HANDLE **)(a5 + 8),
                   (ULONG *)(a5 + 16));
    goto LABEL_11;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( !v11 )
    {
      ObjectList = DrvDbDeleteObjectRegKey((__int64 *)v6, 5, a2, 2u);
      goto LABEL_11;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      ObjectList = DrvDbGetObjectList(
                     (__int64 *)v6,
                     5,
                     *(_QWORD *)a5,
                     *(_QWORD *)(a5 + 8),
                     *(_WORD **)(a5 + 16),
                     *(_DWORD *)(a5 + 24),
                     *(unsigned int **)(a5 + 32),
                     2);
      goto LABEL_11;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      ObjectList = DrvDbGetDeviceIdMappedPropertyKeys(
                     (__int64 *)v6,
                     (__int64)a2,
                     *(void **)a5,
                     *(_QWORD *)(a5 + 24),
                     *(_DWORD *)(a5 + 32),
                     *(unsigned int **)(a5 + 40));
      goto LABEL_11;
    }
    v14 = v13 - 2;
    if ( !v14 )
    {
      ObjectList = DrvDbGetDeviceIdMappedProperty(
                     (__int64 *)v6,
                     (__int64)a2,
                     *(void **)a5,
                     *(_QWORD *)(a5 + 16),
                     *(_DWORD **)(a5 + 24),
                     *(int **)(a5 + 32),
                     *(_DWORD *)(a5 + 40),
                     *(unsigned int **)(a5 + 48));
LABEL_11:
      LODWORD(a1) = ObjectList;
      return (unsigned int)a1;
    }
    if ( v14 == 1 )
    {
      ObjectList = DrvDbSetDeviceIdMappedProperty(
                     (__int64 *)v6,
                     (__int64)a2,
                     *(void **)a5,
                     *(_QWORD *)(a5 + 16),
                     *(_DWORD *)(a5 + 24),
                     *(int **)(a5 + 32),
                     *(_DWORD *)(a5 + 40));
      goto LABEL_11;
    }
LABEL_16:
    LODWORD(a1) = -1073741811;
    return (unsigned int)a1;
  }
  v17 = *(_DWORD *)a5;
  v18 = 0;
  LODWORD(a1) = DrvDbOpenDeviceIdRegKey((__int64 *)v6, (__int64)a2, v17, 1, (HANDLE *)(a5 + 8), &v18);
  if ( (int)a1 >= 0 )
  {
    *(_BYTE *)(v5 + 16) = v18 == 1;
  }
  return (unsigned int)a1;
}
