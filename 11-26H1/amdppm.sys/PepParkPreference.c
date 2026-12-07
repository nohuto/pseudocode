/*
 * XREFs of PepParkPreference
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall PepParkPreference(
        char a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  NTSTATUS result; // eax
  unsigned __int32 v11; // edi
  __int64 v12; // r13
  unsigned __int32 v13; // esi
  __int64 v14; // rdx
  __int64 v15; // r15
  unsigned int v16; // eax
  unsigned __int32 v17; // ebx
  __int64 v18; // rcx
  unsigned int v19; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  _DWORD v22[2]; // [rsp+50h] [rbp-20h] BYREF
  void *v23; // [rsp+58h] [rbp-18h]
  __int64 v24; // [rsp+60h] [rbp-10h]
  char v25; // [rsp+68h] [rbp-8h]
  int v26; // [rsp+69h] [rbp-7h]
  __int16 v27; // [rsp+6Dh] [rbp-3h]
  char v28; // [rsp+6Fh] [rbp-1h]

  v21 = 0LL;
  result = dword_140016C70;
  v20 = 0LL;
  v19 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  if ( dword_140016C70 < (unsigned int)dword_1400165E4 )
  {
    return result;
  }
  result = KeCountSetBitsAffinityEx(a4);
  v11 = result;
  if ( !result )
  {
    return result;
  }
  result = a6 ? KeCountSetBitsAffinityEx(a6) : 0;
  if ( a3 <= result )
  {
    return result;
  }
  if ( a3 >= v11 )
  {
    return result;
  }
  memset(&PepParkLists, 0, 16 * v11);
  v12 = 0LL;
  v13 = 0;
  KeInitializeEnumerationContext((__int64)&v20, a4);
  result = KeEnumerateNextProcessor((__int64)&v19, (__int64)&v20);
  if ( result )
  {
    return result;
  }
  while ( v13 < v11 )
  {
    v14 = v19;
    v15 = 2LL * v13;
    v12 = *(_QWORD *)(DevExts + 8LL * v19);
    *((_QWORD *)&PepParkLists + v15) = *(_QWORD *)(v12 + 1120);
    *((_BYTE *)&PepParkLists + 8 * v15 + 9) = 0;
    if ( a6 )
    {
      if ( (unsigned int)KeCheckProcessorAffinityEx(a6, v14) )
      {
        v16 = a3 - 1;
        *((_BYTE *)&PepParkLists + 16 * v13 + 8) = 2;
        if ( !a3 )
        {
          v16 = 0;
        }
        a3 = v16;
        goto LABEL_20;
      }
      v14 = v19;
    }
    *((_BYTE *)&PepParkLists + 16 * v13 + 8) = a5 && (unsigned int)KeCheckProcessorAffinityEx(a5, v14);
LABEL_20:
    ++v13;
    result = KeEnumerateNextProcessor((__int64)&v19, (__int64)&v20);
    if ( result )
    {
      break;
    }
  }
  if ( v13 && v12 )
  {
    v25 = a1;
    v22[1] = v13;
    v24 = a2;
    v22[0] = a3;
    v23 = &PepParkLists;
    result = ((__int64 (__fastcall *)(_QWORD, _DWORD *))qword_140016978)(*(_QWORD *)(v12 + 1120), v22);
    if ( result < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return WPP_RECORDER_SF_d(
                 WPP_GLOBAL_Control->AutoLogContext,
                 3u,
                 (ULONG)2,
                 0x15u,
                 (LPGUID)&WPP_997e76c6ae9131171cbd6c73bc5000b7_Traceguids,
                 result);
      }
      return result;
    }
    v17 = 0;
    KeInitializeEnumerationContext((__int64)&v20, a4);
    while ( 2 )
    {
      result = KeEnumerateNextProcessor((__int64)&v19, (__int64)&v20);
      if ( result || v17 >= v11 )
      {
        return result;
      }
      if ( *((_BYTE *)&PepParkLists + 16 * v17 + 9) == 1 )
      {
        v18 = a7;
LABEL_32:
        KeAddProcessorAffinityEx(v18, v19);
      }
      else if ( *((_BYTE *)&PepParkLists + 16 * v17 + 9) == 2 )
      {
        v18 = a8;
        goto LABEL_32;
      }
      ++v17;
      continue;
    }
  }
  return result;
}
