/*
 * XREFs of RegQueryMultipleValuesA @ 0x180144440
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18005BC30 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800E3640 (BaseRegQueryMultipleValues2Old.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x180130F9C (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesA(
        HKEY hKey,
        PVALENTA val_list,
        DWORD num_vals,
        LPSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // r15
  PVALENTA v6; // r12
  _KEY_VALUE_ENTRY *v7; // r13
  char *v8; // r14
  char *v9; // rsi
  LSTATUS v10; // ebx
  _KEY_VALUE_ENTRY *Heap; // rax
  char *v12; // rax
  unsigned int i; // ebx
  int inited; // eax
  __int64 v15; // r12
  _UNICODE_STRING *v16; // rcx
  LPDWORD v17; // r12
  DWORD v18; // eax
  DWORD v19; // r14d
  ULONG k; // eax
  __int64 v21; // r9
  _KEY_VALUE_ENTRY *v22; // rcx
  ULONG v23; // r11d
  unsigned __int64 v24; // r8
  _KEY_VALUE_ENTRY *v25; // rdx
  PVALENTA v26; // rax
  ULONG v27; // r8d
  CHAR *v28; // r11
  ULONG v29; // r14d
  char v30; // r8
  unsigned int v31; // r9d
  unsigned int j; // edx
  __int64 DataLength; // rcx
  unsigned int v34; // eax
  char *v35; // rax
  unsigned __int64 v36; // rcx
  char *v37; // rax
  unsigned __int64 v38; // rcx
  ULONG Type; // ecx
  unsigned int v40; // r8d
  PVALENTA v41; // r9
  char *v42; // r12
  __int64 v43; // rdx
  ULONG v44; // eax
  unsigned int m; // esi
  _UNICODE_STRING *v46; // rcx
  size_t Size; // [rsp+30h] [rbp-A8h] BYREF
  ULONG v49; // [rsp+38h] [rbp-A0h] BYREF
  char *v50; // [rsp+40h] [rbp-98h]
  LSTATUS v51; // [rsp+48h] [rbp-90h]
  ULONG v52; // [rsp+4Ch] [rbp-8Ch] BYREF
  PKEY_VALUE_ENTRY ValueEntries; // [rsp+50h] [rbp-88h]
  ULONG ResultSize; // [rsp+58h] [rbp-80h] BYREF
  char *v55; // [rsp+60h] [rbp-78h]
  __int64 v56; // [rsp+68h] [rbp-70h]
  int v57; // [rsp+70h] [rbp-68h]
  _KEY_VALUE_ENTRY *v58; // [rsp+78h] [rbp-60h]
  __int64 v59; // [rsp+80h] [rbp-58h] BYREF
  HKEY v60; // [rsp+88h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+90h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp+8h] BYREF
  PVALENTA v63; // [rsp+E8h] [rbp+10h]
  ULONG EntryCount; // [rsp+F0h] [rbp+18h]
  void *v65; // [rsp+F8h] [rbp+20h]

  v65 = lpValueBuf;
  EntryCount = num_vals;
  v63 = val_list;
  KeyHandle = hKey;
  v5 = num_vals;
  v6 = val_list;
  LODWORD(Size) = 0;
  DestinationString = 0LL;
  ResultSize = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v55 = 0LL;
  v60 = 0LL;
  v59 = 0LL;
  v52 = 0;
  v10 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v60, (LPWCH *)&v59);
  if ( !v10 )
  {
    if ( (unsigned int)v5 > 0xFFFF )
    {
LABEL_3:
      v10 = 14;
      goto LABEL_75;
    }
    Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
    v7 = Heap;
    ValueEntries = Heap;
    if ( !Heap )
    {
      v10 = 14;
      v8 = 0LL;
      goto LABEL_75;
    }
    memset_0(Heap, 0, 24 * v5);
    v12 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5);
    v8 = v12;
    v50 = v12;
    if ( !v12 )
      goto LABEL_3;
    memset_0(v12, 0, 16 * v5);
    for ( i = 0; i < (unsigned int)v5; ++i )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v6[i].ve_valuename);
      v15 = 16LL * i;
      if ( inited < 0
        || (inited = RtlAnsiStringToUnicodeString((PUNICODE_STRING)&v50[v15], &DestinationString, 1u), inited < 0) )
      {
LABEL_12:
        v10 = RtlNtStatusToDosError(inited);
        goto LABEL_74;
      }
      v16 = (_UNICODE_STRING *)&v50[v15];
      v16->Length += 2;
      v7[i].ValueName = v16;
      v6 = v63;
    }
    v17 = ldwTotsize;
    if ( ldwTotsize && (v18 = *ldwTotsize) != 0 )
    {
      LODWORD(Size) = 2 * v18;
      v9 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18);
      v55 = v9;
      if ( !v9 )
      {
        v10 = 14;
LABEL_74:
        v8 = v50;
        goto LABEL_75;
      }
    }
    else
    {
      LODWORD(Size) = 0;
    }
    v56 = (__int64)v63;
    v58 = v7;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      v49 = Size;
      v57 = Size;
      if ( IsRemoteRegQueryMultipleValues2WrapperPresent() )
        IsRemoteRegQueryMultipleValues2WrapperPresent();
      v10 = RemoteRegQueryMultipleValues2Wrapper(
              (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
              v7,
              (unsigned int)v5,
              v9,
              &Size,
              &v52);
      v51 = v10;
      LODWORD(Size) = v52;
      if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
        goto LABEL_35;
      if ( v10 )
        goto LABEL_71;
      if ( v9 && (unsigned int)Size > v49 )
      {
LABEL_35:
        v10 = 13;
        goto LABEL_74;
      }
      v49 = 0;
      if ( !IsBaseRegCloseKeyPresent()
        || (unsigned int)BaseRegGetVersion((unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL, &v49)
        || (v30 = 1, v49 - 5 <= 5) )
      {
        v30 = 0;
      }
      v31 = 0;
      for ( j = 0; j < (unsigned int)v5; ++j )
      {
        DataLength = v7[j].DataLength;
        v34 = DataLength + v31;
        if ( (unsigned int)DataLength + v31 < v31 )
          goto LABEL_35;
        v31 += DataLength;
        if ( v34 > (unsigned int)Size )
          goto LABEL_35;
        v35 = (char *)v65 + v7[j].DataOffset;
        v36 = (unsigned __int64)&v35[DataLength];
        if ( (unsigned __int64)v35 > v36
          || v35 < v65
          || v36 < (unsigned __int64)v65
          || v36 > (unsigned __int64)v65 + (unsigned int)Size )
        {
          goto LABEL_35;
        }
        if ( !v30 )
        {
          v37 = &v9[v7[j].DataOffset];
          v38 = (unsigned __int64)&v37[v7[j].DataLength];
          v17 = ldwTotsize;
          if ( (unsigned __int64)v37 > v38
            || v37 < v9
            || v38 < (unsigned __int64)v9
            || v38 > (unsigned __int64)&v9[(unsigned int)Size] )
          {
            goto LABEL_35;
          }
          Type = v7[j].Type;
          if ( (Type - 1 <= 1 || Type == 7) && (v7[j].DataLength & 1) != 0 )
            goto LABEL_35;
        }
      }
      if ( v30 )
      {
        v40 = 0;
        if ( (_DWORD)v5 )
        {
          v41 = v63;
          v42 = (char *)v65;
          do
          {
            v43 = v40;
            v41[v43].ve_valuelen = v7[v40].DataLength;
            v41[v43].ve_type = v7[v40].Type;
            v41[v43].ve_valueptr = (DWORD_PTR)&v42[v7[v40++].DataOffset];
          }
          while ( v40 < (unsigned int)v5 );
          v17 = ldwTotsize;
        }
        v19 = Size;
        memcpy_0(v65, v9, (unsigned int)Size);
LABEL_66:
        if ( v17 )
          *v17 = v19;
        goto LABEL_74;
      }
    }
    else
    {
      v10 = BaseRegQueryMultipleValues2Old(KeyHandle, v7, v5, v9, (ULONG *)&Size, &v52);
      v51 = v10;
      LODWORD(Size) = v52;
    }
    if ( !v10 )
    {
      v19 = 0;
      for ( k = 0; ; k = v49 + 1 )
      {
        v49 = k;
        if ( k >= (unsigned int)v5 )
          break;
        if ( !v17 )
          goto LABEL_35;
        if ( v19 > *v17 )
          goto LABEL_35;
        v21 = k;
        v56 = v21 * 3;
        v22 = v58;
        v23 = v58[k].DataLength;
        v24 = v19 + ((unsigned __int64)v23 >> 1);
        if ( v24 < v19 || v24 > *v17 )
          goto LABEL_35;
        v25 = (_KEY_VALUE_ENTRY *)(32LL * k);
        ValueEntries = v25;
        v26 = v63;
        *(ULONG *)((char *)&v25->DataLength + (_QWORD)v63) = v23;
        v27 = v22[v21].Type;
        *(_DWORD *)((char *)&v25[1].ValueName + (_QWORD)v26) = v27;
        v28 = (char *)v65 + v19;
        *(_QWORD *)((char *)&v25->Type + (_QWORD)v26) = v28;
        if ( v27 - 1 <= 1 || v27 == 7 )
        {
          inited = RtlUnicodeToMultiByteN(
                     v28,
                     v22[v21].DataLength >> 1,
                     &ResultSize,
                     (PCWCH)&v9[v22[v21].DataOffset],
                     v22[v21].DataLength);
          if ( inited < 0 )
            goto LABEL_12;
          v44 = ResultSize;
          *(ULONG *)((char *)&ValueEntries->DataLength + (_QWORD)v63) = ResultSize;
          v29 = v44 + v19;
        }
        else
        {
          memcpy_0(v28, &v9[v22[v21].DataOffset], v22[v21].DataLength);
          v29 = *(&v58->DataLength + 2 * v56) + v19;
        }
        v19 = (v29 + 3) & 0xFFFFFFFC;
      }
      goto LABEL_66;
    }
LABEL_71:
    if ( v10 == 234 && v17 )
      *v17 = Size;
    goto LABEL_74;
  }
LABEL_75:
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v8 )
  {
    for ( m = 0; m < (unsigned int)v5; ++m )
    {
      v46 = (_UNICODE_STRING *)&v8[16 * m];
      if ( v46->Buffer )
        RtlFreeUnicodeString(v46);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  CLOSE_LOCAL_HANDLE_INTERNAL(v60, v59);
  return v10;
}
