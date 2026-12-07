/*
 * XREFs of ?GrepDrawEscape@@YAHAEAVXDCOBJ@@HAEBV?$umptr_r@D@@@Z
 * Callers:
 *     NtGdiDrawEscape
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vExclude@DEVEXCLUDERECT@@QEAAXAEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepDrawEscape(XDCOBJ *this, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // edi
  __int64 *v4; // r12
  __int64 v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, _BYTE *, struct _RECTL *, int, _QWORD); // r13
  __int64 v14; // rcx
  __int64 v15; // rax
  struct REGION *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  _BYTE v20[144]; // [rsp+40h] [rbp-C0h] BYREF
  struct _RECTL v21; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v22[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v23; // [rsp+100h] [rbp+0h]
  _BYTE v24[4]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v25[156]; // [rsp+114h] [rbp+14h] BYREF

  v3 = 0;
  v4 = (__int64 *)*((_QWORD *)this + 2);
  if ( !*(_QWORD *)(*(_QWORD *)this + 496LL) || (**(_DWORD **)(*(_QWORD *)this + 976LL) & 1) != 0 )
  {
    return v3;
  }
  if ( a2 == 8 && a3[1] - a3[2] < 4uLL )
  {
    return 0LL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v20);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v20, (__int64)this, 0LL) )
  {
    v10 = XDCOBJ::bFullScreen(this);
LABEL_14:
    v3 = v10;
    goto LABEL_24;
  }
  v11 = *(_QWORD *)this;
  v12 = *(_QWORD *)(*(_QWORD *)this + 48LL);
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, struct _RECTL *, int, _QWORD))(v12 + 2880);
  if ( v13 )
  {
    if ( a2 != 8 )
    {
      v21 = *(struct _RECTL *)(v11 + 1032);
      v16 = XDCOBJ::prgnEffRao((DC **)this);
      ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v24, v16, (struct ERECTL *)&v21, 0LL);
      if ( ERECTL::bEmpty((ERECTL *)v25) )
      {
        v3 = 1;
      }
      else
      {
        v9 = 88LL;
        v17 = *(_QWORD *)(*(_QWORD *)this + 496LL);
        v18 = v17 + 112;
        if ( !v17 )
        {
          v18 = 88LL;
        }
        if ( (*(_DWORD *)v18 & 0x200000) != 0 )
        {
          if ( (*(_DWORD *)(v12 + 40) & 1) != 0 )
          {
            GreAcquireSemaphore<6,>(v4);
          }
          v23 = 0LL;
          DEVEXCLUDERECT::vExclude((DEVEXCLUDERECT *)v22, this, &v21);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 496LL) + 92LL);
          v3 = v13(
                 (*(_QWORD *)(*(_QWORD *)this + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 496LL) != 0LL),
                 a2,
                 v24,
                 &v21,
                 *((_DWORD *)a3 + 2) - *((_DWORD *)a3 + 4),
                 *a3 + a3[2]);
          DEVEXCLUDERECT::~DEVEXCLUDERECT((DEVEXCLUDERECT *)v22, v19);
          if ( (*(_DWORD *)(v12 + 40) & 1) != 0 )
          {
            GreReleaseSemaphoreExclusive<6,>(v4);
          }
        }
      }
      goto LABEL_24;
    }
    v14 = *(_QWORD *)(v11 + 496);
    v9 = 88LL;
    v15 = v14 + 112;
    if ( !v14 )
    {
      v15 = 88LL;
    }
    if ( (*(_DWORD *)v15 & 0x200000) != 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, _QWORD))(v12 + 2880))(
              (v14 + 24) & -(__int64)(v14 != 0),
              8LL,
              0LL,
              0LL,
              *((_DWORD *)a3 + 2) - *((_DWORD *)a3 + 4),
              *a3 + a3[2]);
      goto LABEL_14;
    }
  }
LABEL_24:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v20, v9);
  return v3;
}
