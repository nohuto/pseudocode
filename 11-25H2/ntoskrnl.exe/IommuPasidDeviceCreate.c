/*
 * XREFs of IommuPasidDeviceCreate
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeAsid
 *     ExpAllocateAsid
 *     IommupPasidDeviceCreate
 */

__int64 __fastcall IommuPasidDeviceCreate(__int64 a1, __int64 *a2, int *a3)
{
  int Asid; // eax
  int v7; // edi
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = -1;
  *a2 = 0LL;
  v11 = 0LL;
  if ( *(_BYTE *)(a1 + 273) && (*(_DWORD *)(a1 + 384) & 4) != 0 )
  {
    Asid = ExpAllocateAsid(a1, 0LL);
    v7 = Asid;
    if ( (unsigned int)(Asid - 1) > 0xFFFFFFFD )
    {
      return (unsigned int)-1073741709;
    }
    else
    {
      v8 = IommupPasidDeviceCreate(a1, Asid, &v11);
      if ( v8 < 0 )
      {
        ExFreeAsid(v7);
      }
      else
      {
        v9 = v11;
        *a3 = v7;
        *a2 = v9;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return (unsigned int)v8;
}
