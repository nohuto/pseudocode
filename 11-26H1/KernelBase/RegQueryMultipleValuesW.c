/*
 * XREFs of RegQueryMultipleValuesW @ 0x1800E30E0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800E3640 (BaseRegQueryMultipleValues2Old.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesW(
        HKEY hKey,
        PVALENTW val_list,
        DWORD num_vals,
        LPWSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // r14
  _KEY_VALUE_ENTRY *v6; // r15
  LSTATUS v7; // edi
  _KEY_VALUE_ENTRY *Heap; // rax
  SIZE_T v9; // rdi
  char *v10; // rax
  char *v11; // r12
  __int64 v12; // rcx
  unsigned int i; // edi
  PVALENTW v14; // r9
  __int64 v15; // rax
  SIZE_T v16; // rsi
  _UNICODE_STRING *v17; // r12
  WCHAR *v18; // rax
  LPDWORD v19; // rsi
  DWORD v20; // r12d
  unsigned int k; // esi
  void *v22; // r8
  unsigned __int64 v24; // rdi
  unsigned int v25; // r8d
  unsigned int j; // ecx
  __int64 DataLength; // r9
  DWORD v28; // eax
  char *v29; // r10
  unsigned __int64 v30; // r9
  unsigned int v31; // r8d
  PVALENTW v32; // r9
  __int64 v33; // rdx
  char *P; // [rsp+30h] [rbp-98h]
  ULONG v35; // [rsp+40h] [rbp-88h] BYREF
  ULONG v36; // [rsp+48h] [rbp-80h] BYREF
  _DWORD v37[3]; // [rsp+4Ch] [rbp-7Ch] BYREF
  PKEY_VALUE_ENTRY ValueEntries; // [rsp+58h] [rbp-70h]
  __int64 v39; // [rsp+60h] [rbp-68h]
  char *v40; // [rsp+68h] [rbp-60h]
  _KEY_VALUE_ENTRY *v41; // [rsp+70h] [rbp-58h]
  __int64 v42; // [rsp+78h] [rbp-50h] BYREF
  HKEY v43; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTW v45; // [rsp+D8h] [rbp+10h]
  ULONG EntryCount; // [rsp+E0h] [rbp+18h]
  LPWSTR v47; // [rsp+E8h] [rbp+20h]

  v47 = lpValueBuf;
  EntryCount = num_vals;
  v45 = val_list;
  KeyHandle = hKey;
  v5 = num_vals;
  v37[0] = 0;
  v6 = 0LL;
  P = 0LL;
  v43 = 0LL;
  v42 = 0LL;
  v36 = 0;
  v7 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v43, (LPWCH *)&v42);
  if ( v7 )
    goto LABEL_53;
  if ( (unsigned int)v5 > 0xFFFF
    || (Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5),
        v6 = Heap,
        (ValueEntries = Heap) == 0LL) )
  {
    v7 = 14;
LABEL_53:
    v11 = 0LL;
    goto LABEL_19;
  }
  memset_0(Heap, 0, 24 * v5);
  v9 = 16LL * (unsigned int)v5;
  v10 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  v11 = v10;
  P = v10;
  v40 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, v9);
    for ( i = 0; i < (unsigned int)v5; ++i )
    {
      v14 = v45;
      v15 = -1LL;
      do
        ++v15;
      while ( v45[i].ve_valuename[v15] );
      v16 = 2 * v15 + 2;
      v17 = (_UNICODE_STRING *)&P[16 * i];
      if ( v16 >= 0xFFFF )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
        v14 = v45;
      }
      v17->Buffer = v18;
      if ( !v18 )
      {
        v7 = 14;
        goto LABEL_18;
      }
      v17->MaximumLength = v16;
      v17->Length = v16;
      memcpy_0(v18, v14[i].ve_valuename, v16);
      v12 = i;
      v6[i].ValueName = v17;
    }
    v41 = v6;
    v19 = ldwTotsize;
    if ( ldwTotsize )
    {
      v20 = *ldwTotsize;
    }
    else
    {
      v37[0] = 0;
      v19 = v37;
      v20 = 0;
    }
    v37[1] = v20;
    v39 = (__int64)v19;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v7 = BaseRegQueryMultipleValues2Old(KeyHandle, v6, v5, (__int64)v19, &v36);
      *v19 = v36;
LABEL_17:
      if ( !v7 )
      {
        v31 = 0;
        if ( (_DWORD)v5 )
        {
          v32 = v45;
          do
          {
            v33 = v31;
            v32[v33].ve_valuelen = v6[v31].DataLength;
            v32[v33].ve_valueptr = (DWORD_PTR)v47 + v6[v31].DataOffset;
            v32[v33].ve_type = v6[v31++].Type;
          }
          while ( v31 < (unsigned int)v5 );
        }
      }
      goto LABEL_18;
    }
    v35 = 0;
    v24 = (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v12) || (unsigned int)BaseRegGetVersion(v24, &v35) || v35 - 5 <= 5 )
    {
      v7 = RemoteRegQueryMultipleValues2Wrapper(v24, v6, (unsigned int)v5, v47, v19, &v36);
      *v19 = v36;
      if ( v7 && v7 != 234 || *v19 <= 0x7FFF0000 )
      {
        if ( v7 )
          goto LABEL_18;
        if ( !v47 || *v19 <= v20 )
        {
          v25 = 0;
          for ( j = 0; j < (unsigned int)v5; ++j )
          {
            DataLength = v6[j].DataLength;
            v28 = DataLength + v25;
            if ( (unsigned int)DataLength + v25 < v25 )
              goto LABEL_46;
            v25 += DataLength;
            if ( v28 > *v19 )
              goto LABEL_46;
            v29 = (char *)v47 + v6[j].DataOffset;
            v30 = (unsigned __int64)&v29[DataLength];
            if ( (unsigned __int64)v29 > v30
              || v29 < (char *)v47
              || v30 < (unsigned __int64)v47
              || v30 > (unsigned __int64)v47 + *v19 )
            {
              goto LABEL_46;
            }
          }
          goto LABEL_17;
        }
      }
LABEL_46:
      v7 = 13;
    }
    else
    {
      v7 = 120;
    }
LABEL_18:
    v11 = P;
    goto LABEL_19;
  }
  v7 = 14;
LABEL_19:
  if ( v11 )
  {
    for ( k = 0; k < (unsigned int)v5; ++k )
    {
      v22 = *(void **)&v11[16 * k + 8];
      if ( v22 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  CLOSE_LOCAL_HANDLE_INTERNAL(v43, v42);
  return v7;
}
