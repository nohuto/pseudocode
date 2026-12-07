/*
 * XREFs of AMLIGetNameSpaceObjectPath
 * Callers:
 *     ACPIAmliBuildObjectPathname
 * Callees:
 *     GetObjectPath
 *     memmove
 */

__int64 __fastcall AMLIGetNameSpaceObjectPath(__int64 *a1, void *a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  _BYTE *ObjectPath; // rax
  _BYTE *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx

  v5 = -1073741823;
  if ( a1 )
  {
    ObjectPath = GetObjectPath(*a1);
    v7 = ObjectPath;
    if ( ObjectPath )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( ObjectPath[v9] );
      if ( a2 && (unsigned int)*a3 >= (unsigned __int64)(v9 + 1) )
      {
        memmove(a2, ObjectPath, v9 + 1);
        do
        {
          ++v8;
        }
        while ( v7[v8] );
        v5 = 0;
      }
      else
      {
        v5 = -1073741789;
        LODWORD(v8) = v9;
      }
      *a3 = v8 + 1;
      ExFreePoolWithTag(v7, 0);
    }
  }
  return v5;
}
