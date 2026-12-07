/*
 * XREFs of NtGdiTransformPoints
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall NtGdiTransformPoints(__int64 a1, void *Src, char *a3, int a4, int a5)
{
  __int64 v5; // r14
  unsigned int v9; // edi
  _BYTE *v10; // rbx
  size_t v11; // r8
  int v13; // esi
  __int64 v14; // r8
  int v15; // esi
  unsigned __int8 v16; // al
  __int64 v17; // [rsp+20h] [rbp-128h] BYREF
  _BYTE *v18; // [rsp+28h] [rbp-120h]
  __int64 v19; // [rsp+30h] [rbp-118h]
  char *v20; // [rsp+38h] [rbp-110h]
  __int64 v21[14]; // [rsp+40h] [rbp-108h] BYREF
  _BYTE Srca[80]; // [rsp+B0h] [rbp-98h] BYREF

  v5 = a4;
  v19 = a1;
  v20 = a3;
  LODWORD(v17) = a4;
  v9 = 1;
  v10 = Srca;
  v18 = Srca;
  if ( a4 <= 0 )
  {
    return v9;
  }
  if ( a4 > 10 )
  {
    v10 = 0LL;
    v18 = 0LL;
    if ( (unsigned int)a4 <= 0x4E2000 )
    {
      v10 = (_BYTE *)AllocFreeTmpBuffer((unsigned int)(8 * a4));
      v18 = v10;
    }
  }
  if ( v10 )
  {
    memmove(v10, Src, 8 * v5);
  }
  else
  {
    v9 = 0;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v21, a1);
  if ( v9 )
  {
    v9 = 0;
    if ( !v21[0] )
    {
      goto LABEL_7;
    }
    v13 = a5 & 0x7FFFFFFF;
    v14 = (a5 & 0x7FFFFFFF) != 0 ? 516 : 1026;
    LODWORD(v14) = v14 | 0x80000000;
    if ( a5 < 0 )
    {
      v14 = (a5 & 0x7FFFFFFF) != 0 ? 516 : 1026;
    }
    DC::QuickInitXform(v21[0], (__int64)&v17, v14);
    if ( !v17 )
    {
      goto LABEL_7;
    }
    if ( v13 && (v15 = v13 - 1) != 0 )
    {
      if ( v15 != 1 )
      {
LABEL_7:
        if ( v9 )
        {
          v11 = 8LL * (int)v5;
          if ( &a3[v11] <= a3 || (unsigned __int64)&a3[v11] > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(a3, v10, v11);
        }
        goto LABEL_12;
      }
      v16 = EXFORMOBJ::bXform((__int64)&v17, (__int64)v10, (__int64)v10, (int)v5);
    }
    else
    {
      v16 = EXFORMOBJ::bXform((__int64)&v17, (__int64)v10, (__int64)v10, (int)v5);
    }
    v9 = v16;
    goto LABEL_7;
  }
LABEL_12:
  if ( v10 && v10 != Srca )
  {
    FreeTmpBuffer((__int64)v10);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v21);
  return v9;
}
