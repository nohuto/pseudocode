/*
 * XREFs of NtGdiCreateEllipticRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0EBOX@@QEAA@AEAVERECTL@@H@Z
 *     ?bEllipse@@YAHAEAVEPATHOBJ@@AEAVEBOX@@@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 */

__int64 __fastcall NtGdiCreateEllipticRgn(unsigned int a1, unsigned int a2, int a3, int a4)
{
  ULONG v8; // ecx
  __int64 v10; // rbx
  unsigned int v11; // esi
  unsigned int v12; // edi
  unsigned int v13; // ebx
  unsigned __int64 v14; // [rsp+28h] [rbp-89h] BYREF
  int v15; // [rsp+30h] [rbp-81h]
  int v16; // [rsp+34h] [rbp-7Dh]
  _BYTE v17[8]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v18; // [rsp+40h] [rbp-71h]
  _DWORD v19[20]; // [rsp+B8h] [rbp+7h] BYREF

  PATHMEMOBJ::PATHMEMOBJ((__int64)v17);
  if ( !v18 )
  {
    EngSetLastError(8u);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v17);
    return 0LL;
  }
  v14 = __PAIR64__(a2, a1);
  v15 = a3;
  v16 = a4;
  if ( (a1 & 0xF8000000) == 0 || (a1 & 0xF8000000) == -134217728 )
  {
    v11 = a4 & 0xF8000000;
    if ( !v11 || v11 == -134217728 )
    {
      v12 = a3 & 0xF8000000;
      if ( !v12 || v12 == -134217728 )
      {
        v13 = a2 & 0xF8000000;
        if ( !v13 || v13 == -134217728 )
        {
          EBOX::EBOX((EBOX *)v19, (struct ERECTL *)&v14);
          if ( v19[0] )
          {
            RGNMEMOBJ::RGNMEMOBJ((__int64)&v14);
            if ( v14 )
            {
LABEL_16:
              v10 = RGNOBJ::hrgnAssociate((RGNOBJ *)&v14);
              if ( !v10 )
              {
                RGNOBJ::vDeleteRGNOBJ((__int64)&v14);
              }
              goto LABEL_7;
            }
          }
          else if ( (unsigned int)bEllipse((struct EPATHOBJ *)v17, (struct EBOX *)v19) )
          {
            if ( (unsigned __int8)EPATHOBJ::bFlatten((__int64)v17) )
            {
              v14 = 0LL;
              RGNMEMOBJ::vCreate((__int64)&v14, (__int64)v17, 1LL, 0LL);
              if ( v14 )
              {
                RGNOBJ::vTighten((__int64)&v14);
                goto LABEL_16;
              }
            }
          }
          v8 = 8;
          goto LABEL_6;
        }
      }
    }
  }
  v8 = 87;
LABEL_6:
  EngSetLastError(v8);
  v10 = 0LL;
LABEL_7:
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v17);
  return v10;
}
