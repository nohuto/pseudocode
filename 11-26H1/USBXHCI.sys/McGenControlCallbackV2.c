/*
 * XREFs of McGenControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     Etw_EnableCallback
 *     memset
 */

void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  unsigned int v9; // r9d
  unsigned __int8 v10; // cl
  __int64 v11; // rdx
  bool v12; // r10
  unsigned __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        v9 = 0;
        *((_BYTE *)CallbackContext + 40) = Level;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v9 < *((unsigned __int16 *)CallbackContext + 21); ++v9 )
        {
          v10 = *((_BYTE *)CallbackContext + 40);
          v12 = 0;
          if ( *(_BYTE *)(v9 + *((_QWORD *)CallbackContext + 8)) <= v10 || !v10 )
          {
            v11 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v9);
            if ( !v11
              || (v11 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v11 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
            {
              v12 = 1;
            }
          }
          v13 = (unsigned __int64)v9 >> 5;
          v14 = 1 << v9;
          v15 = *((_QWORD *)CallbackContext + 6);
          v16 = *(_DWORD *)(v15 + 4 * v13);
          if ( v12 )
          {
            v17 = v14 | v16;
          }
          else
          {
            v17 = ~v14 & v16;
          }
          *(_DWORD *)(v15 + 4 * v13) = v17;
        }
      }
    }
    else
    {
      v18 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v18 )
      {
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v18 - 1) / 32 + 1));
      }
    }
    Etw_EnableCallback((__int64)SourceId, ControlCode);
  }
}
