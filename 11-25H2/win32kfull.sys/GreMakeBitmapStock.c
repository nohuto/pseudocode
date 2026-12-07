/*
 * XREFs of GreMakeBitmapStock
 * Callers:
 *     NtGdiSetBitmapAttributes
 * Callees:
 *     ??1SURFREFAPI@@QEAA@XZ
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

__int64 __fastcall GreMakeBitmapStock(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  OBJECT *v4; // rax
  OBJECT *v5; // rbx
  __int64 v7; // rcx
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rsi
  __int64 v10; // r8
  int v11; // eax
  OBJECT *v12; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(a2) = 5;
  v2 = 0LL;
  v4 = (OBJECT *)HmgLock(a1, a2);
  v12 = v4;
  v5 = v4;
  if ( v4 )
  {
    if ( *((_DWORD *)v4 + 2) )
    {
      SURFREFAPI::~SURFREFAPI(&v12);
      return 0LL;
    }
    if ( (!(unsigned int)SURFACE::bDIBSection(v4) || !*((_WORD *)v5 + 50) && *((_DWORD *)v5 + 54))
      && (a1 & 0x800000) == 0
      && !*((_DWORD *)v5 + 42) )
    {
      if ( (*((_DWORD *)v5 + 28) & 0x80000800) != 0 || SURFACE::GetFirstLSurf(v7) )
      {
        if ( !*((_DWORD *)v5 + 42) )
        {
          v11 = *((_DWORD *)v5 + 28);
          if ( (v11 & 0x800) == 0 && v11 >= 0 )
          {
            SURFACE::GetFirstLSurf((__int64)v5);
          }
        }
      }
      else
      {
        v2 = a1 | 0x800000;
        v9 = Gre::Base::Globals(v8);
        if ( _InterlockedDecrement((volatile signed __int32 *)v9 + 1061) >= 0
          && (v5 = v12, (unsigned int)HmgLockAndModifyHandleType((__int64)v12, v2)) )
        {
          if ( (*(_DWORD *)v5 & 0x800000) != 0 )
          {
            *((_WORD *)v5 + 51) |= 0x200u;
          }
          LOBYTE(v10) = 5;
          *((_QWORD *)v5 + 4) = v2;
          HmgSetOwner(v2, 0LL, v10);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)v9 + 1061);
          v5 = v12;
          v2 = 0LL;
        }
      }
    }
  }
  if ( v5 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v5);
  }
  return v2;
}
