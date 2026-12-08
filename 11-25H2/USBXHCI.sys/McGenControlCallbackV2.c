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
  unsigned int v9; // r8d
  unsigned __int8 v10; // r9
  __int64 v11; // rdx
  bool v12; // r9
  int v13; // edx
  int *v14; // r10
  int v15; // eax
  int v16; // edx
  int v17; // eax

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_BYTE *)CallbackContext + 40) = Level;
        v9 = 0;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v9 < *((unsigned __int16 *)CallbackContext + 21); ++v9 )
        {
          v10 = *((_BYTE *)CallbackContext + 40);
          v11 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v9);
          v12 = (*(_BYTE *)(v9 + *((_QWORD *)CallbackContext + 8)) <= v10 || !v10)
             && (!v11
              || (v11 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v11 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3));
          v13 = 1 << (v9 & 0x1F);
          v14 = (int *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v9 >> 5));
          v15 = *v14;
          if ( v12 )
          {
            v16 = v15 | v13;
          }
          else
          {
            v16 = v15 & ~v13;
          }
          *v14 = v16;
        }
      }
    }
    else
    {
      v17 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v17 )
      {
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v17 - 1) / 32 + 1));
      }
    }
    Etw_EnableCallback((__int64)SourceId, ControlCode);
  }
}
