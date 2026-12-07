/*
 * XREFs of ?Create@CConstraintModelResourceManager@@SAJPEAUIAudioResourceControl@@PEAPEAV1@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CAudioResourceManager@@QEAAJXZ
 * Callees:
 *     ??0CConstraintModelResourceManager@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CConstraintModelResourceManager@@AEAAJPEAUIAudioResourceControl@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConstraintModelResourceManager::Create(
        struct IAudioResourceControl *a1,
        struct CConstraintModelResourceManager **a2)
{
  signed int v4; // ebx
  CConstraintModelResourceManager *v5; // rax
  CConstraintModelResourceManager *v6; // rdi

  if ( a2 )
  {
    v5 = (CConstraintModelResourceManager *)operator new(0x120uLL);
    if ( v5 )
    {
      v6 = CConstraintModelResourceManager::CConstraintModelResourceManager(v5);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v4 = CConstraintModelResourceManager::Initialize(v6, a1);
      if ( v4 < 0 )
      {
        (*(void (__fastcall **)(CConstraintModelResourceManager *, __int64))(*(_QWORD *)v6 + 24LL))(v6, 1LL);
      }
      else
      {
        *a2 = v6;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v4;
}
