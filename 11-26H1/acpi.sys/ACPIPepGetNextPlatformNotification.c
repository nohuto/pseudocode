/*
 * XREFs of ACPIPepGetNextPlatformNotification
 * Callers:
 *     ACPIPepWorker
 * Callees:
 *     <none>
 */

char __fastcall ACPIPepGetNextPlatformNotification(__int64 a1, _DWORD *a2, char *a3)
{
  bool v3; // zf
  int *v4; // rax
  char v8; // cl
  int v9; // edx
  int v10; // eax
  int v11; // edx
  char v12; // r8
  int v13; // r11d
  int v14; // edx
  int v15; // edx

  v3 = *(_BYTE *)(a1 + 256) == 0;
  v4 = (int *)(a1 + 252);
  *a2 = -1;
  if ( v3 || (v3 = *v4 == 0, *(_BYTE *)(a1 + 256) = 0, v3) )
  {
    v9 = *v4;
    v10 = *(_DWORD *)(a1 + 248);
    if ( v10 == v9 )
    {
      return 0;
    }
    else
    {
      v8 = 1;
      if ( v10 >= v9 )
      {
        v12 = 0;
        v11 = v10;
        v13 = -1;
      }
      else
      {
        v11 = v10 + 1;
        v12 = 1;
        v13 = 1;
      }
      *(_DWORD *)(a1 + 248) = v13 + v10;
      *a3 = v12;
      v14 = v11 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            *a2 = 0;
          }
          else
          {
            *a2 = -1;
          }
        }
        else
        {
          *a2 = 2;
        }
      }
      else
      {
        *a2 = 1;
      }
    }
  }
  else
  {
    v8 = 1;
    *a2 = 3;
    *a3 = 1;
  }
  return v8;
}
