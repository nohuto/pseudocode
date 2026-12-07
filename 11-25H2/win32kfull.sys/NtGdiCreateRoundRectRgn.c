/*
 * XREFs of NtGdiCreateRoundRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EBOX@@QEAA@AEAVERECTL@@H@Z
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 */

__int64 __fastcall NtGdiCreateRoundRectRgn(unsigned int a1, unsigned int a2, int a3, int a4, int a5, int a6)
{
  ULONG v10; // ecx
  __int64 v12; // rbx
  unsigned int v13; // esi
  unsigned int v14; // edi
  unsigned int v15; // ebx
  unsigned __int64 v16; // [rsp+28h] [rbp-99h] BYREF
  int v17; // [rsp+30h] [rbp-91h]
  int v18; // [rsp+34h] [rbp-8Dh]
  _QWORD v19[16]; // [rsp+38h] [rbp-89h] BYREF
  _DWORD v20[20]; // [rsp+B8h] [rbp-9h] BYREF

  PATHMEMOBJ::PATHMEMOBJ((__int64)v19);
  if ( !v19[1] )
  {
    EngSetLastError(8u);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v19);
    return 0LL;
  }
  v16 = __PAIR64__(a2, a1);
  v17 = a3;
  v18 = a4;
  if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
    || (v13 = a4 & 0xF8000000) != 0 && v13 != -134217728
    || (v14 = a3 & 0xF8000000) != 0 && v14 != -134217728
    || (v15 = a2 & 0xF8000000) != 0 && v15 != -134217728 )
  {
    v10 = 87;
  }
  else
  {
    EBOX::EBOX((EBOX *)v20, (struct ERECTL *)&v16);
    if ( v20[0] )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v16);
      if ( v16 )
      {
LABEL_16:
        v12 = RGNOBJ::hrgnAssociate((RGNOBJ *)&v16);
        if ( !v12 )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v16);
        }
        goto LABEL_7;
      }
    }
    else if ( (unsigned int)bRoundRect((struct EPATHOBJ *)v19, (struct EBOX *)v20, a5, a6) )
    {
      if ( (unsigned __int8)EPATHOBJ::bFlatten((__int64)v19) )
      {
        v16 = 0LL;
        RGNMEMOBJ::vCreate((__int64)&v16, (__int64)v19, 1LL, 0LL);
        if ( v16 )
        {
          RGNOBJ::vTighten((__int64)&v16);
          goto LABEL_16;
        }
      }
    }
    v10 = 8;
  }
  EngSetLastError(v10);
  v12 = 0LL;
LABEL_7:
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v19);
  return v12;
}
