/*
 * XREFs of NtfsForceDataSectionsClosed @ 0x1401A0A1C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetDispositionInfo @ 0x1401A1010 (NtfsSetDispositionInfo.c)
 * Callees:
 *     NtfsScbForceSectionsClosed @ 0x1401A0AF0 (NtfsScbForceSectionsClosed.c)
 */

void __fastcall NtfsForceDataSectionsClosed(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  char v3; // bp
  _QWORD *i; // rdx
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rax
  _QWORD *j; // rdx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi

  v2 = (_QWORD *)(a2 + 64);
  v3 = 0;
  for ( i = *(_QWORD **)(a2 + 64); i != v2; i = (_QWORD *)*i )
  {
    v5 = (volatile signed __int32 *)(i - 21);
    v6 = i[45];
    if ( !v6 || (*(_DWORD *)(v6 + 24) & 6) == 0 )
    {
      if ( i != (_QWORD *)168 )
      {
        do
        {
          for ( j = (_QWORD *)*((_QWORD *)v5 + 21); ; j = (_QWORD *)*j )
          {
            if ( j == v2 )
            {
              v8 = 0LL;
              goto LABEL_9;
            }
            v8 = (volatile signed __int32 *)(j - 21);
            v9 = j[45];
            if ( !v9 || (*(_DWORD *)(v9 + 24) & 6) == 0 )
              break;
          }
          if ( j == (_QWORD *)168 )
          {
LABEL_9:
            v10 = 212LL;
            goto LABEL_10;
          }
          v10 = (__int64)(v8 + 53);
          _InterlockedIncrement(v8 + 53);
          v3 = 1;
LABEL_10:
          if ( *((_DWORD *)v5 + 64) == 128 )
            NtfsScbForceSectionsClosed(v5);
          if ( v3 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v10);
            v3 = 0;
          }
          v5 = v8;
        }
        while ( v8 );
      }
      return;
    }
  }
}
