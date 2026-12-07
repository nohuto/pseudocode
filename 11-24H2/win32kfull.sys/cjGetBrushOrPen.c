/*
 * XREFs of ?cjGetBrushOrPen@@YAJPEAXH0@Z
 * Callers:
 *     GreExtGetObjectW
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ?bSyncBrushObj@@YAHPEAVBRUSH@@@Z
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 *     bFToL
 */

__int64 __fastcall cjGetBrushOrPen(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v5; // esi
  struct BRUSH *v6; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  int v13; // ebp
  int v14; // r15d
  int *v15; // rsi
  int *v16; // r14
  struct BRUSH *v17[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v18[32]; // [rsp+30h] [rbp-38h] BYREF

  v5 = 0;
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v17, a1);
  v6 = v17[0];
  if ( !v17[0] )
  {
    EngSetLastError(0x57u);
LABEL_3:
    v6 = v17[0];
    goto LABEL_4;
  }
  v8 = *((_DWORD *)v17[0] + 10);
  if ( (v8 & 0x800) != 0 )
  {
    bSyncBrushObj(v17[0]);
    if ( !a3 )
    {
      v5 = 16;
      goto LABEL_3;
    }
    v6 = v17[0];
    if ( a2 >= 0x10 )
    {
      v5 = 32;
      if ( a2 != 32 || *((_DWORD *)v17[0] + 44) != 5 )
      {
        *a3 = *((_DWORD *)v17[0] + 44);
        v11 = *((_DWORD *)v6 + 42);
        a3[2] = 0;
        a3[1] = v11;
        a3[3] = *((_DWORD *)v6 + 19);
        goto LABEL_13;
      }
      a3[1] = 0;
      a3[2] = 0;
      a3[3] = 0;
      *((_QWORD *)a3 + 2) = 0LL;
      a3[6] = 0;
      *a3 = 5;
    }
  }
  else
  {
    if ( (v8 & 0x400) == 0 )
    {
      if ( !a3 )
      {
LABEL_13:
        v5 = 16;
        goto LABEL_4;
      }
      if ( a2 < 0x10 )
      {
        goto LABEL_4;
      }
      bSyncBrushObj(v17[0]);
      v6 = v17[0];
      v9 = *((_DWORD *)v17[0] + 10);
      if ( (v9 & 0x10) != 0 )
      {
        *a3 = 0;
        v10 = *((_DWORD *)v6 + 19);
        *((_QWORD *)a3 + 1) = 0LL;
        a3[1] = v10;
        goto LABEL_13;
      }
      if ( (v9 & 0x40) != 0 )
      {
        a3[1] = 0;
        *a3 = 3;
      }
      else
      {
        if ( (v9 & 0x20) != 0 )
        {
          *a3 = 2;
          a3[1] = *((_DWORD *)v6 + 19);
          v12 = *((unsigned int *)v6 + 20);
LABEL_21:
          *((_QWORD *)a3 + 1) = v12;
          goto LABEL_13;
        }
        if ( (v9 & 0x100) != 0 )
        {
          a3[1] = 0;
          *((_QWORD *)a3 + 1) = 0LL;
          *a3 = 1;
          goto LABEL_13;
        }
        if ( (v9 & 0x80u) == 0 )
        {
          goto LABEL_13;
        }
        *a3 = 5;
        a3[1] = *((_DWORD *)v6 + 19);
      }
      v12 = *((_QWORD *)v6 + 4);
      goto LABEL_21;
    }
    if ( (*((_BYTE *)v17[0] + 176) & 0xF) == 7 )
    {
      v13 = *((_DWORD *)v17[0] + 45);
    }
    else
    {
      v13 = 0;
    }
    v14 = 4 * v13 + 28;
    if ( !a3 )
    {
      goto LABEL_30;
    }
    if ( (int)a2 >= v14 )
    {
      *a3 = *((_DWORD *)v17[0] + 44);
      a3[1] = *((_DWORD *)v6 + 42);
      a3[6] = v13;
      if ( v13 )
      {
        v15 = (int *)*((_QWORD *)v6 + 19);
        v16 = a3 + 7;
        do
        {
          if ( (*((_DWORD *)v6 + 44) & 0xF0000) != 0 )
          {
            bFToL(COERCE_DOUBLE((unsigned __int64)*v15), v16, 6u);
          }
          else
          {
            *v16 = *v15;
          }
          ++v16;
          ++v15;
          --v13;
        }
        while ( v13 );
      }
      a3[2] = *((_DWORD *)v6 + 47);
      a3[3] = *((_DWORD *)v6 + 19);
      *((_QWORD *)a3 + 2) = *((_QWORD *)v6 + 20);
LABEL_30:
      v5 = v14;
    }
  }
LABEL_4:
  if ( v6 )
  {
    XEBRUSHOBJ::RestoreAttributes((XEBRUSHOBJ *)v17);
    DEC_SHARE_REF_CNT((__int64)v17[0]);
  }
  PopThreadGuardedObject((__int64)v18);
  return v5;
}
