/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18007DF00
 * Callers:
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18007DED0 (-v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 * Callees:
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x18007E088 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800B37C4 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18010EEFC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWRLObjectWithGITSite::SetSite(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  PVOID v4; // rcx
  int v5; // edi
  PVOID v7; // r14
  PVOID v8; // rbx
  unsigned int v9; // ebp
  unsigned int Ptr; // ebp
  PVOID v11; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( IsAgile((struct IUnknown *)this) && !IsAgile(a2) )
    {
      LODWORD(v11) = 0;
      v5 = GlobalInterfaceTable::Marshal(a2, &GUID_00000000_0000_0000_c000_000000000046, (unsigned int *)&v11);
      if ( v5 >= 0 )
      {
        AcquireSRWLockExclusive(this + 2);
        Ptr = (unsigned int)this[3].Ptr;
        LODWORD(this[3].Ptr) = (_DWORD)v11;
        ReleaseSRWLockExclusive(this + 2);
        if ( Ptr )
          GlobalInterfaceTable::Revoke(Ptr);
      }
    }
    else
    {
      AcquireSRWLockExclusive(this + 2);
      if ( this[4].Ptr != a2 )
      {
        ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
        v4 = this[4].Ptr;
        this[4].Ptr = a2;
        if ( v4 )
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ReleaseSRWLockExclusive(this + 2);
      return 0;
    }
  }
  else
  {
    AcquireSRWLockExclusive(this + 2);
    v7 = this[4].Ptr;
    this[4].Ptr = 0LL;
    v8 = v7;
    v11 = v7;
    v9 = (unsigned int)this[3].Ptr;
    LODWORD(this[3].Ptr) = 0;
    ReleaseSRWLockExclusive(this + 2);
    if ( v9 )
    {
      GlobalInterfaceTable::Revoke(v9);
    }
    else if ( v7 )
    {
      v8 = 0LL;
      v11 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v5 = 0;
    if ( v8 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
