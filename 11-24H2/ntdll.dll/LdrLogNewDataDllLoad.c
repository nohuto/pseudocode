/*
 * XREFs of LdrLogNewDataDllLoad
 * Callers:
 *     LdrAddLoadAsDataTable
 * Callees:
 *     LdrpLogNewDllLoadInternal
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrLogNewDataDllLoad(__int64 a1, _WORD *a2)
{
  _BYTE *v4; // rsi
  _DWORD *SharedData; // rdx
  _BYTE *v6; // rdx
  _BYTE *v7; // rdi
  _DWORD *v8; // rcx
  _BYTE *v9; // rcx
  __int64 v10; // r9
  unsigned int v11; // r9d
  int v12; // r8d
  struct _PEB *v13; // rax

  v4 = (_BYTE *)(&SharedUserData + 900);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 900);
  }
  v7 = (_BYTE *)(&SharedUserData + 901);
  if ( *v6 )
  {
    v8 = NtCurrentPeb()->SharedData;
    if ( v8 && *v8 )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v9 & 0x10) != 0 )
    {
      goto LABEL_7;
    }
  }
  LODWORD(v13) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v13 )
  {
    v13 = NtCurrentPeb();
    v4 = (char *)v13->SharedData + 554;
  }
  if ( *v4 )
  {
    v13 = NtCurrentPeb();
    if ( (v13->TracingFlags & 4) != 0 )
    {
      LODWORD(v13) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v13 )
      {
        v13 = NtCurrentPeb();
        v7 = (char *)v13->SharedData + 555;
      }
      if ( (*v7 & 0x20) != 0 )
      {
LABEL_7:
        v10 = -1LL;
        do
        {
          ++v10;
        }
        while ( a2[v10] );
        v11 = 2 * v10;
        v12 = -1;
        if ( (a1 & 2) != 0 )
        {
          v12 = 5;
        }
        else if ( (a1 & 1) != 0 )
        {
          v12 = 6;
        }
        LODWORD(v13) = LdrpLogNewDllLoadInternal(a1, 0LL, v12, v11, a2);
      }
    }
  }
  return (int)v13;
}
