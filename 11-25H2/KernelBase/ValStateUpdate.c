/*
 * XREFs of ValStateUpdate @ 0x1800EBAD8
 * Callers:
 *     ValStateSetPhysicalIndexFromLogical @ 0x1800AC890 (ValStateSetPhysicalIndexFromLogical.c)
 *     ValStateInitialize @ 0x1800AC8F4 (ValStateInitialize.c)
 * Callees:
 *     ValStateAddValueToSortedValues @ 0x1800EBE04 (ValStateAddValueToSortedValues.c)
 *     ValStateReleaseValues @ 0x1800EBEDC (ValStateReleaseValues.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ValStateUpdate(__int64 a1)
{
  void *v1; // rsi
  unsigned int v2; // ebx
  __int64 v3; // r14
  void *v4; // rcx
  ULONG v5; // r13d
  int v6; // edx
  unsigned int v7; // edi
  NTSTATUS result; // eax
  SIZE_T v9; // r15
  PVOID Heap; // r12
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  unsigned int v13; // r15d
  ULONG v14; // ecx
  unsigned int i; // edi
  PVOID v16; // rax
  void *v17; // r8
  void *v18; // rax
  unsigned int v19; // edi
  int j; // r12d
  ULONG v21; // r15d
  void *v22; // r14
  __int64 v23; // r8
  bool v24; // zf
  __int64 v25; // rdi
  PVOID *v26; // r14
  ULONG ResultLength; // [rsp+30h] [rbp-50h] BYREF
  ULONG v28; // [rsp+34h] [rbp-4Ch]
  ULONG v29; // [rsp+38h] [rbp-48h]
  ULONG v30[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v31; // [rsp+48h] [rbp-38h]
  __int128 KeyInformation; // [rsp+50h] [rbp-30h] BYREF
  __int128 v33; // [rsp+60h] [rbp-20h]
  __int64 v34; // [rsp+70h] [rbp-10h]

  v1 = *(void **)(a1 + 16);
  v2 = 0;
  *(_DWORD *)(a1 + 28) = 0;
  v31 = a1;
  v3 = a1;
  v34 = 0LL;
  v4 = *(void **)(a1 + 8);
  ResultLength = 0;
  v5 = 0;
  v28 = 0;
  v6 = 0;
  v7 = 0;
  result = -1073741772;
  KeyInformation = 0LL;
  v33 = 0LL;
  if ( v4 )
  {
    result = NtQueryKey(v4, KeyCachedInformation, &KeyInformation, 0x28u, &ResultLength);
    if ( result < 0 )
      return result;
    v5 = DWORD1(v33);
    v6 = 0;
    v7 = DWORD2(v33);
  }
  if ( v1 )
  {
    result = NtQueryKey(v1, KeyCachedInformation, &KeyInformation, 0x28u, &ResultLength);
    if ( result < 0 )
      return result;
    v6 = DWORD1(v33);
    if ( DWORD2(v33) > v7 )
      v7 = DWORD2(v33);
    v28 = DWORD1(v33);
  }
  if ( result >= 0 )
  {
    v29 = v6 + v5;
    if ( v6 + v5 )
    {
      v9 = 8LL * (v6 + v5);
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      if ( Heap )
      {
        v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
        v12 = v11;
        if ( v11 )
        {
          memset_0(v11, 0, v9);
          v13 = v29;
          v14 = v7 + 16;
          ResultLength = v7 + 16;
          for ( i = 0; i < v13; ++i )
          {
            v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
            v12[i] = v16;
            if ( !v16 )
            {
              v24 = i == 1;
              v25 = i - 1;
              if ( !v24 )
              {
                v26 = (PVOID *)&v12[v25];
                do
                {
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v26--);
                  LODWORD(v25) = v25 - 1;
                }
                while ( (_DWORD)v25 );
              }
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
              goto LABEL_36;
            }
            v14 = ResultLength;
          }
          v17 = *(void **)(v3 + 40);
          if ( v17 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
            v14 = ResultLength;
          }
          v18 = *(void **)(v3 + 8);
          v19 = 0;
          *(_QWORD *)(v3 + 40) = Heap;
          for ( j = 1; ; j = 0 )
          {
            *(_QWORD *)v30 = v18;
            v21 = 0;
            if ( v5 )
            {
              v22 = v18;
              do
              {
                v30[0] = 0;
                if ( NtEnumerateValueKey(v22, v21, KeyValueBasicInformation, (PVOID)v12[v19], v14, v30) >= 0 )
                {
                  *(_DWORD *)v12[v19] = v21;
                  *(_DWORD *)(v12[v19] + 4LL) = j;
                  if ( (unsigned int)ValStateAddValueToSortedValues(v12, v19) )
                    ++v19;
                }
                v14 = ResultLength;
                ++v21;
              }
              while ( v21 < v5 );
              v3 = v31;
            }
            if ( !j )
              break;
            v18 = *(void **)(v3 + 16);
            v5 = v28;
            v14 = ResultLength;
          }
          *(_DWORD *)(v3 + 28) = v19;
          if ( v19 )
          {
            do
            {
              v23 = v2++;
              *(_DWORD *)(*(_QWORD *)(v3 + 40) + 8 * v23) = *(_DWORD *)v12[v23];
              *(_DWORD *)(*(_QWORD *)(v3 + 40) + 8 * v23 + 4) = *(_DWORD *)(v12[v23] + 4LL);
            }
            while ( v2 < *(_DWORD *)(v3 + 28) );
          }
          ValStateReleaseValues(v12, v29);
          return 0;
        }
LABEL_36:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
      return -1073741801;
    }
    return 0;
  }
  return result;
}
