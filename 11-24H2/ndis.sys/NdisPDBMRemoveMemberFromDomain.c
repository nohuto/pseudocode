/*
 * XREFs of ?NdisPDBMRemoveMemberFromDomain@@YAXPEAUNDIS_PD_BM_DOMAIN_MEMBER_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GPD_BM_DOMAIN_MEMBER@@QEAAPEAXI@Z
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall NdisPDBMRemoveMemberFromDomain(struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ *this)
{
  struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ *v2; // rcx
  struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **v3; // rax
  __int64 v4; // rcx
  KLockHolder v5; // [rsp+20h] [rbp-28h] BYREF

  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v5, *((struct KPushLockBase **)this + 2));
  v2 = *(struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **)this;
  if ( *(struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **)(*(_QWORD *)this + 8LL) != this
    || (v3 = (struct NDIS_PD_BM_DOMAIN_MEMBER_HANDLE__ **)*((_QWORD *)this + 1), *v3 != this) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  *((_QWORD *)v2 + 1) = v3;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    (*(void (**)(void))(*(_QWORD *)(v4 + 8) + 8LL))();
    *((_QWORD *)this + 3) = 0LL;
  }
  KLockHolder::ReleaseExclusive(&v5);
  PD_BM_DOMAIN_MEMBER::`scalar deleting destructor'((PD_BM_DOMAIN_MEMBER *)this);
  KLockHolder::~KLockHolder(&v5);
}
