/*
 * XREFs of ?Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Initialize@CTypeAheadFramework@@AEAAJXZ
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ
 */

__int64 __fastcall CTypeAheadFramework::Initialize(
        void **this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v8; // ebx
  _BYTE *v9; // rdx
  const unsigned __int16 *v10; // rax
  signed __int64 v11; // rdx
  int v12; // r9d
  int v13; // r8d
  void **v14; // rcx
  const struct _GUID *v15; // rax
  int v16; // r10d
  int v17; // r9d

  if ( *((_BYTE *)this + 44) )
  {
    v8 = 0;
  }
  else
  {
    v8 = CTypeAheadFramework::_Initialize((CTypeAheadFramework *)this, a2);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 31);
  *((_DWORD *)this + 48) = a4;
  v9 = this[15];
  if ( !v9 )
  {
    goto LABEL_24;
  }
  v10 = a3;
  v11 = v9 - (_BYTE *)a3;
  do
  {
    v12 = *(const unsigned __int16 *)((char *)v10 + v11);
    v13 = *v10 - v12;
    if ( v13 )
    {
      break;
    }
    ++v10;
  }
  while ( v12 );
  if ( v13 )
  {
LABEL_24:
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)(this + 15),
           (__int64)a3,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v14 = this + 18;
      if ( !a2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14);
        return (unsigned int)CTypeAheadFramework::_InstantiateProviders(this);
      }
      if ( !*v14 )
      {
        goto LABEL_16;
      }
      v15 = a2;
      do
      {
        v16 = *(unsigned __int16 *)((char *)&v15->Data1 + (_BYTE *)*v14 - (_BYTE *)a2);
        v17 = LOWORD(v15->Data1) - v16;
        if ( v17 )
        {
          break;
        }
        v15 = (const struct _GUID *)((char *)v15 + 2);
      }
      while ( v16 );
      if ( v17 )
      {
LABEL_16:
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v14,
               (__int64)a2,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( v8 >= 0 )
      {
        return (unsigned int)CTypeAheadFramework::_InstantiateProviders(this);
      }
    }
  }
  return (unsigned int)v8;
}
