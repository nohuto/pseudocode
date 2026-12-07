/*
 * XREFs of McGenControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     Etw_EnableCallback
 *     memset
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  UCHAR v8; // r14
  unsigned int v11; // r9d
  unsigned __int8 v12; // cl
  __int64 v13; // rdx
  bool v14; // r10
  int v15; // edx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax

  v8 = Level;
  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        v11 = 0;
        *((_BYTE *)CallbackContext + 40) = Level;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v11 < *((unsigned __int16 *)CallbackContext + 21); ++v11 )
        {
          v12 = *((_BYTE *)CallbackContext + 40);
          v14 = 0;
          if ( *(_BYTE *)(v11 + *((_QWORD *)CallbackContext + 8)) <= v12 || !v12 )
          {
            v13 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v11);
            if ( !v13
              || (v13 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v13 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
            {
              v14 = 1;
            }
          }
          *(_QWORD *)&Level = (unsigned __int64)v11 >> 5;
          v15 = 1 << v11;
          v16 = *((_QWORD *)CallbackContext + 6);
          v17 = *(_DWORD *)(v16 + 4LL * Level);
          if ( v14 )
          {
            v18 = v15 | v17;
          }
          else
          {
            v18 = ~v15 & v17;
          }
          *(_DWORD *)(v16 + 4LL * Level) = v18;
        }
      }
    }
    else
    {
      v20 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v20 )
      {
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v20 - 1) / 32 + 1));
      }
    }
    LOBYTE(v19) = v8;
    Etw_EnableCallback(
      (__int64)SourceId,
      ControlCode,
      v19,
      MatchAnyKeyword,
      MatchAllKeyword,
      (__int64)FilterData,
      (__int64)CallbackContext);
  }
}
