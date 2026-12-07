/*
 * XREFs of McGenControlCallbackV2
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     ndisEtwWriteRundown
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
  unsigned int v8; // eax
  unsigned __int8 v9; // r9
  __int64 v10; // r8
  _DWORD *v11; // r8
  _DWORD *v12; // r8
  int v13; // eax

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        v8 = 0;
        *((_BYTE *)CallbackContext + 40) = Level;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v8 < *((unsigned __int16 *)CallbackContext + 21); ++v8 )
        {
          v9 = *((_BYTE *)CallbackContext + 40);
          v10 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v8);
          if ( *(_BYTE *)(v8 + *((_QWORD *)CallbackContext + 8)) > v9 && v9
            || v10
            && ((v10 & *((_QWORD *)CallbackContext + 2)) == 0
             || (v10 & *((_QWORD *)CallbackContext + 3)) != *((_QWORD *)CallbackContext + 3)) )
          {
            v12 = (_DWORD *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v8 >> 5));
            *v12 &= ~(1 << (v8 & 0x1F));
          }
          else
          {
            v11 = (_DWORD *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v8 >> 5));
            *v11 |= 1 << (v8 & 0x1F);
          }
        }
      }
    }
    else
    {
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      v13 = *((unsigned __int16 *)CallbackContext + 21);
      if ( (_WORD)v13 )
      {
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v13 - 1) / 32 + 1));
      }
    }
    if ( ndisEtwRundownEnabled && CallbackContext == NDIS_PROVIDER_ID_Context && ControlCode == 1 )
    {
      ndisEtwWriteRundown();
    }
  }
}
