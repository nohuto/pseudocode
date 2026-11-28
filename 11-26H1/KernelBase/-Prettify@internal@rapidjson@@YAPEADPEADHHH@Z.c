/*
 * XREFs of ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z @ 0x180177504
 * Callers:
 *     ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z @ 0x180128B24 (-dtoa@internal@rapidjson@@YAPEADNPEADH@Z.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?WriteExponent@internal@rapidjson@@YAPEADHPEAD@Z @ 0x180178538 (-WriteExponent@internal@rapidjson@@YAPEADHPEAD@Z.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

char *__fastcall rapidjson::internal::Prettify(rapidjson::internal *this, char *a2, char *a3, int a4)
{
  int v4; // r15d
  __int64 v6; // r14
  int v8; // esi
  char *v9; // rcx
  int v10; // eax
  _BYTE *v12; // rbx
  int i; // ecx
  _BYTE *v14; // rbx
  int v15; // edx
  _BYTE *v16; // rcx
  int v17; // edx

  v4 = (int)a3;
  v6 = (int)a2;
  v8 = (_DWORD)a2 + (_DWORD)a3;
  if ( (int)a3 >= 0 && v8 <= 21 )
  {
    if ( (int)a2 < v8 )
    {
      v9 = (char *)this + (int)a2;
      LOBYTE(a2) = 48;
      memset_0(v9, (int)a2, (int)a3);
    }
    *(_WORD *)((char *)this + v8) = 12334;
    goto LABEL_6;
  }
  if ( (unsigned int)(v8 - 1) <= 0x14 )
  {
    v12 = (char *)this + v8;
    memmove_0((char *)this + v8 + 1, v12, -(int)a3);
    *v12 = 46;
    if ( v4 + a4 >= 0 )
    {
      v10 = v6 + 1;
      return (char *)this + v10;
    }
    for ( i = v8 + a4; i > v8 + 1; --i )
    {
      if ( *((_BYTE *)this + i) != 48 )
        goto LABEL_14;
    }
LABEL_6:
    v10 = v8 + 2;
    return (char *)this + v10;
  }
  v14 = (char *)this + 1;
  if ( (unsigned int)v8 >= 0xFFFFFFFB || v8 == 0 )
  {
    memmove_0((char *)this + 2 - v8, this, (int)a2);
    *(_BYTE *)this = 48;
    *v14 = 46;
    if ( 2 - v8 > 2 )
    {
      LOBYTE(v15) = 48;
      memset_0((char *)this + 2, v15, -v8);
    }
    if ( -v4 <= a4 )
    {
      v10 = 2 - v8 + v6;
      return (char *)this + v10;
    }
    for ( i = a4 + 1; i > 2; --i )
    {
      if ( *((_BYTE *)this + i) != 48 )
      {
LABEL_14:
        v10 = i + 1;
        return (char *)this + v10;
      }
    }
    return (char *)this + 3;
  }
  v16 = (char *)this + 2;
  if ( v8 < -a4 )
  {
    *(_BYTE *)this = 48;
    *v14 = 46;
    *v16 = 48;
    return (char *)this + 3;
  }
  if ( (_DWORD)a2 == 1 )
  {
    *v14 = 101;
    v17 = (int)v16;
  }
  else
  {
    memmove_0(v16, v14, (int)a2 - 1);
    *v14 = 46;
    v17 = (_DWORD)this + v6 + 2;
    *((_BYTE *)this + v6 + 1) = 101;
  }
  return rapidjson::internal::WriteExponent((rapidjson::internal *)(unsigned int)(v8 - 1), v17, a3);
}
