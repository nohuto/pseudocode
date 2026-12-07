/*
 * XREFs of McGenControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     W32AttachToEverySessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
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
  unsigned int v10; // r8d
  unsigned __int8 v11; // r9
  __int64 v12; // rdx
  bool v13; // r9
  int v14; // edx
  int *v15; // r11
  int v16; // eax
  int v17; // edx
  int v18; // eax
  LPCGUID v19; // [rsp+20h] [rbp-28h] BYREF
  ULONG v20; // [rsp+28h] [rbp-20h]
  ULONGLONG v21; // [rsp+30h] [rbp-18h]

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_BYTE *)CallbackContext + 40) = Level;
        v10 = 0;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v10 < *((unsigned __int16 *)CallbackContext + 21); ++v10 )
        {
          v11 = *((_BYTE *)CallbackContext + 40);
          v12 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v10);
          v13 = (*(_BYTE *)(v10 + *((_QWORD *)CallbackContext + 8)) <= v11 || !v11)
             && (!v12
              || (v12 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v12 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3));
          v14 = 1 << (v10 & 0x1F);
          v15 = (int *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v10 >> 5));
          v16 = *v15;
          if ( v13 )
          {
            v17 = v16 | v14;
          }
          else
          {
            v17 = v16 & ~v14;
          }
          *v15 = v17;
        }
      }
      else if ( ControlCode > 2 )
      {
        return;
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
    v19 = SourceId;
    v20 = ControlCode;
    v21 = MatchAnyKeyword;
    W32AttachToEverySessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3_((__int64)&v19);
  }
}
