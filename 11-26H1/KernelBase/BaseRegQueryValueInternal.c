/*
 * XREFs of BaseRegQueryValueInternal @ 0x18005E790
 * Callers:
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegQueryValueInternal(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        _DWORD *a3,
        void *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  HANDLE v10; // r15
  HANDLE v11; // rdx
  char v12; // bl
  unsigned int v13; // eax
  HANDLE v14; // rcx
  SIZE_T Length; // r12
  HANDLE v16; // rdi
  int v17; // ebx
  HANDLE v18; // rdi
  _DWORD *v19; // r14
  unsigned int *v20; // r12
  void *v21; // r13
  unsigned int v23; // eax
  SIZE_T v24; // rbx
  _DWORD *v25; // rax
  NTSTATUS KeySemantics; // eax
  HANDLE *p_KeyHandlea; // rax
  HANDLE v28; // rcx
  PVOID Heap; // rax
  PVOID v30; // rax
  NTSTATUS v31; // eax
  void *v32; // rsi
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+40h] [rbp-C0h]
  ULONG ResultLength; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE KeyHandlea; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v36[2]; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-A0h]
  size_t Size; // [rsp+68h] [rbp-98h]
  void *v40; // [rsp+70h] [rbp-90h]
  _DWORD *v41; // [rsp+78h] [rbp-88h]
  int v42; // [rsp+80h] [rbp-80h] BYREF
  __int64 v43; // [rsp+84h] [rbp-7Ch]
  int v44; // [rsp+8Ch] [rbp-74h]
  PVOID P; // [rsp+90h] [rbp-70h]
  _DWORD *v46; // [rsp+98h] [rbp-68h]
  UNICODE_STRING Source; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v49; // [rsp+B8h] [rbp-48h]
  __int64 v50; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v51[400]; // [rsp+140h] [rbp+40h] BYREF

  Src = KeyHandle;
  v40 = a4;
  v41 = a3;
  Size = (size_t)a5;
  v10 = 0LL;
  v46 = a6;
  v11 = 0LL;
  ResultLength = 0;
  KeyHandlea = 0LL;
  Handle = 0LL;
  if ( ValueName && ValueName->Length && (ValueName->Length & 1) == 0 )
  {
    if ( !ValueName->Buffer )
      goto LABEL_44;
    if ( !a5 || !a6 )
      return 87;
    if ( a3 )
    {
LABEL_8:
      if ( !a4 )
        *a5 = 0;
      goto LABEL_10;
    }
  }
  if ( ValueName->Buffer )
    return 87;
LABEL_44:
  if ( ValueName->Length != 2 || ValueName->MaximumLength )
    return 87;
  if ( a5 )
    goto LABEL_8;
LABEL_10:
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(0LL) )
      return PerfRegQueryValue(KeyHandle, ValueName, 0LL, a3, a4, a5, a6);
    return 87;
  }
  if ( ValueName->Length )
    ValueName->Length -= 2;
  v12 = 2;
  if ( a5 )
  {
    v13 = *a5 + 12;
    KeyValueInformationClass = KeyValuePartialInformation;
    v36[0] = v13;
    if ( v13 < 0xC || v13 >= 0x90 )
      v36[0] = 144;
  }
  else
  {
    KeyValueInformationClass = KeyValueBasicInformation;
    v36[0] = 16;
  }
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    v43 = 0LL;
    Source = 0LL;
    memset_0(v51, 0, 0x18AuLL);
    v44 = 394;
    P = v51;
    v42 = 0;
    KeySemantics = BaseRegGetKeySemantics(KeyHandle, &Source, &v42);
    if ( KeySemantics < 0 )
      return RtlNtStatusToDosError(KeySemantics);
    if ( (v42 & 2) != 0 )
    {
      Handle = KeyHandle;
      p_KeyHandlea = &KeyHandlea;
    }
    else
    {
      KeyHandlea = KeyHandle;
      p_KeyHandlea = &Handle;
      v12 = 1;
    }
    BaseRegOpenClassKeyFromLocation((__int64)&v42, KeyHandle, (__int64)&Source, 0x2000000, v12, 0, p_KeyHandlea, 0LL);
    if ( (v42 & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v11 = Handle;
    v10 = KeyHandlea;
  }
  v14 = KeyHandle;
  KeyHandlea = KeyHandle;
  if ( v10 )
  {
    if ( v11 )
      v14 = v10;
    KeyHandlea = v14;
  }
  Length = v36[0];
  v16 = KeyHandlea;
  while ( 1 )
  {
    if ( (((unsigned __int8)&v50 - 80) & 7) != 0 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      *(_QWORD *)v36 = Heap;
      if ( Heap )
      {
        v17 = NtQueryValueKey(v16, ValueName, KeyValueInformationClass, Heap, Length, &ResultLength);
        memcpy_0(KeyValueInformation, *(const void **)v36, Length);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)v36);
      }
      else
      {
        v17 = -1073741801;
      }
    }
    else
    {
      v17 = NtQueryValueKey(v16, ValueName, KeyValueInformationClass, KeyValueInformation, Length, &ResultLength);
    }
    if ( !v10 || !Handle || v16 == Handle || v17 != -1073741772 )
      break;
    v16 = Handle;
    KeyHandlea = Handle;
  }
  v18 = Src;
  v19 = KeyValueInformation;
  v20 = (unsigned int *)Size;
  v21 = v40;
  if ( v17 == -2147483643 )
  {
    if ( v40 )
    {
      if ( KeyValueInformationClass == KeyValuePartialInformation && *(_DWORD *)Size >= v49 )
      {
        v24 = ResultLength;
        Size = ResultLength;
        v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
        v19 = v25;
        if ( !v25 )
          return 14;
        if ( ((unsigned __int8)v25 & 7) != 0 )
        {
          v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
          Src = v30;
          if ( v30 )
          {
            v31 = NtQueryValueKey(KeyHandlea, ValueName, KeyValuePartialInformation, v30, v24, &ResultLength);
            v32 = Src;
            v17 = v31;
            memcpy_0(v19, Src, Size);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
          }
          else
          {
            v17 = -1073741801;
          }
        }
        else
        {
          v17 = NtQueryValueKey(KeyHandlea, ValueName, KeyValuePartialInformation, v25, v24, &ResultLength);
        }
      }
    }
    else
    {
      v17 = 0;
    }
  }
  if ( v10 )
  {
    v28 = Handle;
    if ( Handle )
    {
      if ( v10 != v18 )
        v28 = v10;
      NtClose(v28);
    }
  }
  if ( v17 >= 0 )
  {
    if ( v21 )
    {
      v23 = v19[2];
      if ( *v20 < v23 )
        v17 = -2147483643;
      else
        memmove_0(v21, v19 + 3, v23);
    }
    goto LABEL_39;
  }
  if ( v17 == -2147483643 )
  {
LABEL_39:
    if ( KeyValueInformationClass )
    {
      if ( v41 )
        *v41 = v19[1];
      *v20 = v19[2];
    }
    else if ( v41 )
    {
      *v41 = v19[1];
    }
  }
  if ( v46 )
  {
    if ( v17 >= 0 && v21 )
      *v46 = v19[2];
    else
      *v46 = 0;
  }
  if ( v19 != (_DWORD *)KeyValueInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
  return RtlNtStatusToDosError(v17);
}
