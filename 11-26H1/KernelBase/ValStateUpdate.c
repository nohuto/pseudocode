/*
 * XREFs of ValStateUpdate @ 0x180069950
 * Callers:
 *     ValStateInitialize @ 0x18006A300 (ValStateInitialize.c)
 *     ValStateSetPhysicalIndexFromLogical @ 0x18006A40C (ValStateSetPhysicalIndexFromLogical.c)
 * Callees:
 *     ValStateAddValueToSortedValues @ 0x180069C64 (ValStateAddValueToSortedValues.c)
 *     ValStateReleaseValues @ 0x180069D1C (ValStateReleaseValues.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ValStateUpdate(__int64 a1)
{
  void *v1; // rdi
  __int64 v2; // rsi
  void *v3; // rcx
  NTSTATUS result; // eax
  ULONG v5; // r15d
  unsigned int v6; // ebx
  int v7; // ecx
  __int64 v8; // r12
  PVOID Heap; // r14
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  ULONG v12; // r13d
  __int64 v13; // rbx
  PVOID v14; // rax
  void *v15; // r8
  void *v16; // r12
  __int64 v17; // rbx
  int i; // r13d
  ULONG v19; // r14d
  ULONG v20; // esi
  void *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r9
  PVOID ProcessHeap; // rcx
  ULONG Length; // [rsp+30h] [rbp-39h] BYREF
  ULONG v26; // [rsp+34h] [rbp-35h]
  ULONG v27; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v28; // [rsp+3Ch] [rbp-2Dh]
  __int64 v29; // [rsp+40h] [rbp-29h]
  __int128 KeyInformation; // [rsp+48h] [rbp-21h] BYREF
  __int128 v31; // [rsp+58h] [rbp-11h]
  __int64 v32; // [rsp+68h] [rbp-1h]

  v1 = *(void **)(a1 + 16);
  v29 = a1;
  v2 = a1;
  *(_DWORD *)(a1 + 28) = 0;
  v3 = *(void **)(a1 + 8);
  v32 = 0LL;
  Length = 0;
  KeyInformation = 0LL;
  v31 = 0LL;
  if ( v3 )
  {
    result = NtQueryKey(v3, KeyCachedInformation, &KeyInformation, 0x28u, &Length);
    if ( result < 0 )
      return result;
    v5 = DWORD1(v31);
    v6 = DWORD2(v31);
  }
  else
  {
    v6 = 0;
    result = -1073741772;
    v5 = 0;
  }
  v7 = 0;
  v26 = 0;
  if ( v1 )
  {
    result = NtQueryKey(v1, KeyCachedInformation, &KeyInformation, 0x28u, &Length);
    if ( result < 0 )
      return result;
    v7 = DWORD1(v31);
    if ( DWORD2(v31) > v6 )
      v6 = DWORD2(v31);
    v26 = DWORD1(v31);
  }
  if ( result >= 0 )
  {
    v8 = v7 + v5;
    v28 = v8;
    if ( (_DWORD)v8 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v8);
      if ( Heap )
      {
        v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v8);
        v11 = v10;
        if ( v10 )
        {
          memset_0(v10, 0, 8 * v8);
          v12 = v6 + 16;
          v13 = 0LL;
          Length = v12;
          while ( (unsigned int)v13 < (unsigned int)v8 )
          {
            v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
            v11[v13] = v14;
            if ( !v14 )
            {
              while ( 1 )
              {
                ProcessHeap = NtCurrentPeb()->ProcessHeap;
                v13 = (unsigned int)(v13 - 1);
                if ( !(_DWORD)v13 )
                  break;
                RtlFreeHeap(ProcessHeap, 0, (PVOID)v11[v13]);
              }
              RtlFreeHeap(ProcessHeap, 0, v11);
              goto LABEL_37;
            }
            v13 = (unsigned int)(v13 + 1);
          }
          v15 = *(void **)(v2 + 40);
          if ( v15 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
          v16 = *(void **)(v2 + 8);
          v17 = 0LL;
          *(_QWORD *)(v2 + 40) = Heap;
          for ( i = 1; ; i = 0 )
          {
            v19 = 0;
            if ( v5 )
            {
              v20 = Length;
              do
              {
                v21 = (void *)v11[v17];
                v27 = 0;
                if ( NtEnumerateValueKey(v16, v19, KeyValueBasicInformation, v21, v20, &v27) >= 0 )
                {
                  *(_DWORD *)v11[v17] = v19;
                  *(_DWORD *)(v11[v17] + 4LL) = i;
                  if ( (unsigned int)ValStateAddValueToSortedValues(v11, (unsigned int)v17) )
                    v17 = (unsigned int)(v17 + 1);
                }
                ++v19;
              }
              while ( v19 < v5 );
              v2 = v29;
            }
            if ( !i )
              break;
            v16 = *(void **)(v2 + 16);
            v5 = v26;
          }
          v22 = v28;
          v23 = 0LL;
          for ( *(_DWORD *)(v2 + 28) = v17; (unsigned int)v23 < *(_DWORD *)(v2 + 28); v23 = (unsigned int)(v23 + 1) )
          {
            *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8 * v23) = *(_DWORD *)v11[v23];
            *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8 * v23 + 4) = *(_DWORD *)(v11[v23] + 4LL);
          }
          ValStateReleaseValues(v11, v22, v15, v23);
          return 0;
        }
LABEL_37:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
      return -1073741801;
    }
    return 0;
  }
  return result;
}
