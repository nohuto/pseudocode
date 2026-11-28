/*
 * XREFs of BaseRegEnumValueOld @ 0x180069DA0
 * Callers:
 *     RegEnumValueW @ 0x18006BA30 (RegEnumValueW.c)
 *     RegEnumValueA @ 0x180143A00 (RegEnumValueA.c)
 * Callees:
 *     ValStateInitialize @ 0x18006A300 (ValStateInitialize.c)
 *     ValStateSetPhysicalIndexFromLogical @ 0x18006A40C (ValStateSetPhysicalIndexFromLogical.c)
 *     ValStateRelease @ 0x18006A470 (ValStateRelease.c)
 *     IsBaseRegCloseKeyPresent @ 0x180130F48 (IsBaseRegCloseKeyPresent.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegEnumValueOld(
        HANDLE KeyHandle,
        ULONG Index,
        unsigned __int16 *a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  HANDLE v9; // rbx
  __int64 v10; // r12
  void **v11; // r13
  ULONG v12; // edx
  ULONG Length; // esi
  _DWORD *v14; // r12
  _DWORD *v15; // rbp
  int v16; // esi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  size_t v19; // r8
  const void *v20; // rdx
  void *v21; // rcx
  unsigned int v22; // eax
  _DWORD *Heap; // rax
  ULONG v25; // esi
  _DWORD *v26; // rax
  __int64 v27; // rbx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // r8
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // r8
  __int64 v34; // rdx
  ULONG Indexa; // [rsp+40h] [rbp-168h]
  ULONG ResultLength; // [rsp+44h] [rbp-164h] BYREF
  void **v37; // [rsp+48h] [rbp-160h] BYREF
  void *v38; // [rsp+50h] [rbp-158h]
  _DWORD *v39; // [rsp+58h] [rbp-150h]
  unsigned int *v40; // [rsp+60h] [rbp-148h]
  _BYTE KeyValueInformation[224]; // [rsp+70h] [rbp-138h] BYREF

  v9 = KeyHandle;
  v10 = Index;
  v39 = a4;
  Indexa = Index;
  v38 = a5;
  v40 = a7;
  ResultLength = 0;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( ((unsigned __int8)KeyHandle & 2) == 0 )
    {
      v11 = 0LL;
      goto LABEL_9;
    }
    v37 = 0LL;
    v16 = ValStateInitialize(&v37, KeyHandle);
    if ( v16 >= 0 )
    {
      v11 = v37;
      v16 = ValStateSetPhysicalIndexFromLogical(v37, (unsigned int)v10);
      if ( v16 >= 0 )
      {
        if ( v11 )
        {
          v26 = v11[5];
          v27 = 2LL;
          v12 = v26[2 * v10];
          if ( v26[2 * v10 + 1] )
            v27 = 1LL;
          Indexa = v26[2 * v10];
          v9 = v11[v27];
LABEL_10:
          Length = a3[1];
          if ( a6 )
            Length += *a6;
          if ( Length > 0xC4 )
          {
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
            v14 = Heap;
            if ( !Heap )
              return 14;
            v12 = Indexa;
            v15 = Heap;
          }
          else
          {
            v14 = 0LL;
            v15 = KeyValueInformation;
            Length = 220;
          }
          v16 = NtEnumerateValueKey(v9, v12, (KEY_VALUE_INFORMATION_CLASS)(a6 != 0LL), v15, Length, &ResultLength);
          if ( v16 != -2147483643 )
            goto LABEL_15;
          if ( a6 )
          {
            if ( a3[1] < (unsigned __int64)(unsigned int)v15[4] + 2 || v38 && *a6 < v15[3] )
              goto LABEL_15;
          }
          else if ( a3[1] < (unsigned __int64)(unsigned int)v15[2] + 2 )
          {
            goto LABEL_15;
          }
          v25 = ResultLength;
          v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
          if ( !v15 )
          {
            if ( v11 )
            {
              v31 = v11[1];
              if ( v31 && v31 != *v11 )
                NtClose(v31);
              v32 = v11[2];
              if ( v32 && v32 != *v11 )
                NtClose(v32);
              v33 = v11[5];
              if ( v33 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
            }
            return 14;
          }
          v16 = NtEnumerateValueKey(v9, Indexa, (KEY_VALUE_INFORMATION_CLASS)(a6 != 0LL), v15, v25, &ResultLength);
LABEL_15:
          if ( v11 )
          {
            v28 = v11[1];
            if ( v28 && v28 != *v11 )
              NtClose(v28);
            v29 = v11[2];
            if ( v29 && v29 != *v11 )
              NtClose(v29);
            v30 = v11[5];
            if ( v30 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
          }
          if ( v16 < 0 )
          {
            if ( v16 != -2147483643 )
            {
LABEL_27:
              if ( v40 )
              {
                if ( v16 < 0 )
                {
                  *v40 = 0;
                }
                else if ( a6 )
                {
                  *v40 = *a6;
                }
              }
              if ( v14 && v15 != v14 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
              if ( v15 != (_DWORD *)KeyValueInformation )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
              return RtlNtStatusToDosError(v16);
            }
          }
          else
          {
            v17 = a3[1];
            if ( a6 )
            {
              v18 = (unsigned int)v15[4];
              if ( v17 < v18 + 2 )
                goto LABEL_61;
              v19 = (unsigned __int16)v18;
              v20 = v15 + 5;
            }
            else
            {
              v34 = (unsigned int)v15[2];
              if ( v17 < v34 + 2 )
              {
                v16 = -2147483643;
                goto LABEL_83;
              }
              v19 = (unsigned __int16)v34;
              v20 = v15 + 3;
            }
            v21 = (void *)*((_QWORD *)a3 + 1);
            *a3 = v19;
            memmove_0(v21, v20, v19);
            *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
            *a3 += 2;
            if ( v38 )
            {
              v22 = v15[3];
              if ( *a6 >= v22 )
              {
                memmove_0(v38, (char *)v15 + (unsigned int)v15[2], v22);
LABEL_24:
                if ( v39 )
                  *v39 = v15[1];
                *a6 = v15[3];
                goto LABEL_27;
              }
LABEL_61:
              v16 = -2147483643;
              goto LABEL_24;
            }
          }
          if ( a6 )
            goto LABEL_24;
LABEL_83:
          if ( v39 )
            *v39 = v15[1];
          goto LABEL_27;
        }
LABEL_9:
        v12 = v10;
        goto LABEL_10;
      }
      ValStateRelease(v11);
    }
    return RtlNtStatusToDosError(v16);
  }
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
    return PerfRegEnumValue(v9, (unsigned int)v10, a3, 0LL, a4, a5, a6, a7);
  else
    return 87;
}
