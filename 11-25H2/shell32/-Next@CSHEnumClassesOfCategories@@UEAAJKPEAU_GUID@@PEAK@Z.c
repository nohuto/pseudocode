/*
 * XREFs of ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801A0790
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x18013145C (DSA_GetItem.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180141C38 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHReadImplementingClassesOfCategory @ 0x180224AA4 (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x18030BDF8 (SHReadRequiringClassesOfCategory.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Next(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  struct _DSA **v8; // r14
  __int64 result; // rax
  unsigned int v10; // r15d
  unsigned int i; // ebp
  __int64 v12; // r12
  unsigned int v13; // ebp
  __int64 v14; // r12
  int v15; // ebp
  int v16; // edx
  BOOL Item; // eax
  unsigned int v18; // ecx

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = (struct _DSA **)((char *)this + 16);
  result = 1LL;
  v10 = 0;
  if ( !*((_QWORD *)this + 2) )
  {
    *((_DWORD *)this + 3) = 0;
    for ( i = 0; i < *((_DWORD *)this + 6); ++i )
    {
      v12 = 16LL * i;
      result = SHReadImplementingClassesOfCategory((struct _GUID *)(v12 + *((_QWORD *)this + 4)), v8);
      if ( (int)result < 0 )
      {
        result = _WriteClassesOfCategory((const struct _GUID *)(v12 + *((_QWORD *)this + 4)), 1);
        if ( (int)result < 0 )
          break;
        result = SHReadImplementingClassesOfCategory((struct _GUID *)(v12 + *((_QWORD *)this + 4)), v8);
        if ( (int)result < 0 )
          break;
      }
    }
    v13 = 0;
    if ( (int)result >= 0 )
    {
      while ( v13 < *((_DWORD *)this + 7) )
      {
        v14 = 16LL * v13;
        result = SHReadRequiringClassesOfCategory((struct _GUID *)(v14 + *((_QWORD *)this + 5)), v8);
        if ( (int)result < 0 )
        {
          result = _WriteClassesOfCategory((const struct _GUID *)(v14 + *((_QWORD *)this + 5)), 0);
          if ( (int)result < 0 )
            break;
          result = SHReadRequiringClassesOfCategory((struct _GUID *)(v14 + *((_QWORD *)this + 5)), v8);
          if ( (int)result < 0 )
            break;
        }
        ++v13;
      }
    }
  }
  if ( *v8 )
  {
    v15 = *(_DWORD *)*v8;
    if ( a2 )
    {
      do
      {
        v16 = *((_DWORD *)this + 3);
        if ( v16 >= v15 )
          break;
        Item = DSA_GetItem(*v8, v16, &a3[v10]);
        v18 = v10 + 1;
        if ( !Item )
          v18 = v10;
        ++*((_DWORD *)this + 3);
        v10 = v18;
      }
      while ( v18 < a2 );
    }
    if ( a4 )
      *a4 = v10;
    LOBYTE(v4) = v10 != a2;
    return v4;
  }
  else if ( (int)result >= 0 )
  {
    return 1LL;
  }
  return result;
}
