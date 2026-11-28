/*
 * XREFs of RegQueryMultipleValuesA @ 0x18013B270
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C320 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800E1FB0 (BaseRegQueryMultipleValues2Old.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127340 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x180127394 (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesA(
        HKEY hKey,
        PVALENTA val_list,
        DWORD num_vals,
        LPSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // r12
  _KEY_VALUE_ENTRY *v6; // rsi
  _UNICODE_STRING *v7; // r13
  char *v8; // r15
  LSTATUS v9; // ebx
  _KEY_VALUE_ENTRY *Heap; // rax
  _UNICODE_STRING *v11; // rax
  __int64 i; // r14
  int inited; // eax
  __int64 v14; // rbx
  _UNICODE_STRING *v15; // rcx
  LPDWORD v16; // r13
  DWORD v17; // eax
  size_t v18; // r14
  __int64 j; // rax
  __int64 v20; // rcx
  ULONG v21; // r10d
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  PVALENTA v24; // r11
  ULONG v25; // eax
  CHAR *v26; // r10
  int v27; // r14d
  bool v28; // r9
  __int64 v29; // rdx
  char *v30; // r8
  __int64 DataLength; // r11
  char *v32; // rcx
  unsigned int v33; // eax
  char *v34; // rcx
  ULONG Type; // ecx
  DWORD *p_ve_type; // rcx
  ULONG *p_Type; // rdx
  __int64 v38; // r8
  char *v39; // r11
  ULONG v40; // eax
  unsigned int v41; // ebx
  PWCH *p_Buffer; // r14
  int v44; // [rsp+30h] [rbp-98h]
  ULONG v45; // [rsp+38h] [rbp-90h] BYREF
  size_t Size; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING *v47; // [rsp+48h] [rbp-80h]
  ULONG v48; // [rsp+50h] [rbp-78h] BYREF
  PKEY_VALUE_ENTRY ValueEntries; // [rsp+58h] [rbp-70h]
  char *v50; // [rsp+60h] [rbp-68h]
  ULONG ResultSize[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v52; // [rsp+70h] [rbp-58h] BYREF
  HKEY v53; // [rsp+78h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTA v56; // [rsp+D8h] [rbp+10h]
  DWORD v57; // [rsp+E0h] [rbp+18h]
  void *v58; // [rsp+E8h] [rbp+20h]

  v58 = lpValueBuf;
  v57 = num_vals;
  v56 = val_list;
  KeyHandle = hKey;
  v5 = num_vals;
  LODWORD(Size) = 0;
  DestinationString = 0LL;
  ResultSize[0] = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v50 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v48 = 0;
  v9 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v53, (LPWCH *)&v52);
  v44 = v9;
  if ( !v9 )
  {
    if ( (unsigned int)v5 > 0xFFFF
      || (Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5),
          v6 = Heap,
          (ValueEntries = Heap) == 0LL)
      || (memset_0(Heap, 0, 24 * v5),
          v11 = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5),
          v7 = v11,
          (v47 = v11) == 0LL) )
    {
      v9 = 14;
      v44 = 14;
      goto LABEL_73;
    }
    memset_0(v11, 0, 16 * v5);
    for ( i = 0LL; (unsigned int)i < (unsigned int)v5; i = (unsigned int)(i + 1) )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, v56[(unsigned int)i].ve_valuename);
      v14 = (unsigned int)i;
      if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&v47[v14], &DestinationString, 1u), inited < 0) )
      {
LABEL_11:
        v9 = RtlNtStatusToDosError(inited);
        v44 = v9;
        goto LABEL_72;
      }
      v15 = &v47[v14];
      v15->Length += 2;
      *((_QWORD *)&(&v6->ValueName)[2 * i] + (unsigned int)i) = v15;
    }
    v16 = ldwTotsize;
    if ( ldwTotsize )
    {
      v17 = *ldwTotsize;
      if ( *ldwTotsize )
      {
        LODWORD(Size) = 2 * v17;
        v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v17);
        v50 = v8;
        if ( !v8 )
        {
          v9 = 14;
LABEL_16:
          v44 = v9;
LABEL_72:
          v7 = v47;
          goto LABEL_73;
        }
      }
    }
    v45 = Size;
    ResultSize[1] = Size;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( IsRemoteRegQueryMultipleValues2WrapperPresent() )
        IsRemoteRegQueryMultipleValues2WrapperPresent();
      v9 = RemoteRegQueryMultipleValues2Wrapper(
             (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
             v6,
             (unsigned int)v5,
             v8,
             &Size,
             &v48);
      v44 = v9;
      LODWORD(v18) = v48;
      LODWORD(Size) = v48;
      if ( (!v9 || v9 == 234) && v48 > 0x7FFF0000 )
        goto LABEL_35;
      if ( v9 )
      {
LABEL_69:
        if ( v9 != 234 )
          goto LABEL_72;
LABEL_70:
        if ( v16 )
          *v16 = v18;
        goto LABEL_72;
      }
      if ( v8 && v48 > v45 )
      {
LABEL_35:
        v9 = 13;
        goto LABEL_16;
      }
      v45 = 0;
      v28 = IsBaseRegCloseKeyPresent()
         && !(unsigned int)BaseRegGetVersion((unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL, &v45)
         && v45 - 5 > 5;
      v45 = 0;
      v29 = 0LL;
      v18 = (unsigned int)Size;
      while ( (unsigned int)v29 < (unsigned int)v5 )
      {
        ValueEntries = (PKEY_VALUE_ENTRY)v6[v29].DataOffset;
        v30 = (char *)v58 + (_QWORD)ValueEntries;
        DataLength = v6[v29].DataLength;
        v32 = (char *)v58 + (_QWORD)ValueEntries + DataLength;
        v33 = DataLength + v45;
        if ( (unsigned int)DataLength + v45 < v45 )
          goto LABEL_35;
        v45 += DataLength;
        if ( v33 > (unsigned int)Size || v30 > v32 || v30 < v58 || v32 < v58 || v32 > (char *)v58 + (unsigned int)Size )
          goto LABEL_35;
        if ( !v28 )
        {
          v34 = (char *)ValueEntries + (_QWORD)v8 + DataLength;
          if ( (char *)ValueEntries + (unsigned __int64)v8 > v34
            || (char *)ValueEntries + (unsigned __int64)v8 < v8
            || v34 < v8
            || v34 > &v8[(unsigned int)Size] )
          {
            goto LABEL_35;
          }
          Type = v6[v29].Type;
          if ( (Type - 1 <= 1 || Type == 7) && (DataLength & 1) != 0 )
            goto LABEL_35;
        }
        v29 = (unsigned int)(v29 + 1);
      }
      if ( v28 )
      {
        if ( (_DWORD)v5 )
        {
          p_ve_type = &v56->ve_type;
          p_Type = &v6->Type;
          v38 = (unsigned int)v5;
          v39 = (char *)v58;
          do
          {
            *(p_ve_type - 4) = *(p_Type - 2);
            *p_ve_type = *p_Type;
            *((_QWORD *)p_ve_type - 1) = &v39[*(p_Type - 1)];
            p_Type += 6;
            p_ve_type += 8;
            --v38;
          }
          while ( v38 );
        }
        memcpy_0(v58, v8, v18);
        goto LABEL_70;
      }
    }
    else
    {
      v9 = BaseRegQueryMultipleValues2Old(KeyHandle, v6, (unsigned int)v5, v8, (ULONG *)&Size, &v48);
      v44 = v9;
      LODWORD(v18) = v48;
      LODWORD(Size) = v48;
    }
    if ( !v9 )
    {
      LODWORD(v18) = 0;
      for ( j = 0LL; ; j = v45 + 1 )
      {
        v45 = j;
        if ( (unsigned int)j >= (unsigned int)v5 )
          break;
        if ( !v16 )
          goto LABEL_35;
        if ( (unsigned int)v18 > *v16 )
          goto LABEL_35;
        v20 = j;
        ValueEntries = (PKEY_VALUE_ENTRY)(3 * j);
        v21 = v6[j].DataLength;
        v22 = (unsigned int)v18 + ((unsigned __int64)v21 >> 1);
        if ( v22 < (unsigned int)v18 || v22 > *v16 )
          goto LABEL_35;
        v23 = (unsigned int)j;
        v50 = (char *)(v23 * 32);
        v24 = v56;
        v56[v23].ve_valuelen = v21;
        v25 = v6[j].Type;
        v24[v23].ve_type = v25;
        v26 = (char *)v58 + (unsigned int)v18;
        v24[v23].ve_valueptr = (DWORD_PTR)v26;
        if ( v25 == 1 || v25 == 2 || v25 == 7 )
        {
          inited = RtlUnicodeToMultiByteN(
                     v26,
                     v6[v20].DataLength >> 1,
                     ResultSize,
                     (PCWCH)&v8[v6[v20].DataOffset],
                     v6[v20].DataLength);
          if ( inited < 0 )
            goto LABEL_11;
          v40 = ResultSize[0];
          *(DWORD *)((char *)&v56->ve_valuelen + (_QWORD)v50) = ResultSize[0];
          v27 = v40 + v18;
        }
        else
        {
          memcpy_0(v26, &v8[v6[v20].DataOffset], v6[v20].DataLength);
          v27 = *(&v6->DataLength + 2 * (_QWORD)ValueEntries) + v18;
        }
        LODWORD(v18) = (v27 + 3) & 0xFFFFFFFC;
      }
      goto LABEL_70;
    }
    goto LABEL_69;
  }
LABEL_73:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v44;
  }
  if ( v7 )
  {
    v41 = 0;
    if ( (_DWORD)v5 )
    {
      p_Buffer = &v7->Buffer;
      do
      {
        if ( *p_Buffer )
          RtlFreeUnicodeString(&v7[v41]);
        ++v41;
        p_Buffer += 2;
      }
      while ( v41 < (unsigned int)v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v44;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v9 = v44;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v53, v52);
  return v9;
}
