/*
 * XREFs of AppDataUriCallbackViaStateAPIset
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppDataUriCallbackViaStateAPIset(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  __int64 v13; // rdx
  signed int LastError; // eax
  signed int v15; // eax

  v7 = -2147024809;
  if ( a1 )
  {
    if ( !a3 )
    {
      return v7;
    }
    v8 = OpenStateExplicit(a3, a1);
  }
  else
  {
    if ( a3 )
    {
      return v7;
    }
    v8 = OpenState();
  }
  v9 = v8;
  if ( v8 )
  {
    v10 = a2 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
          {
LABEL_19:
            CloseState(v9);
            return v7;
          }
          v13 = 4LL;
        }
        else
        {
          v13 = 3LL;
        }
      }
      else
      {
        v13 = 2LL;
      }
    }
    else
    {
      v13 = 1LL;
    }
    if ( (unsigned int)GetStateFolder(v8, v13, a4, a5) )
    {
      v7 = 0;
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    goto LABEL_19;
  }
  v15 = GetLastError();
  v7 = v15;
  if ( v15 > 0 )
  {
    return (unsigned __int16)v15 | 0x80070000;
  }
  return v7;
}
