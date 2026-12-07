/*
 * XREFs of ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 * Callers:
 *     ?CheckForceParallelMode@CLegacyRenderTarget@@AEAAXXZ
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@1@QEAV21@$$QEAV21@@Z
 *     ??1?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

struct CSyncLockGroup *__fastcall CSyncLockGroup::GetGroup(int a1)
{
  __int64 i; // rdx
  __int64 *v3; // rax
  __int64 *v4; // rcx
  char *v5; // rax
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  for ( i = CSyncLockGroup::g_syncLockGroups;
        i != (_QWORD)xmmword_18044CDC0 && *(_DWORD *)(*(_QWORD *)i + 8LL) != a1;
        i += 8LL )
  {
    ;
  }
  if ( i == (_QWORD)xmmword_18044CDC0 )
  {
    v3 = (__int64 *)operator new(0x38uLL);
    v4 = v3;
    if ( a1 == -1 )
    {
      if ( v3 )
      {
        *((_DWORD *)v3 + 2) = -1;
        v5 = (char *)(v3 + 5);
        v4[2] = (__int64)v5;
        v4[3] = (__int64)v5;
        v4[4] = (__int64)(v4 + 7);
        *v4 = (__int64)&CParallelModeGroup::`vftable';
      }
      else
      {
        v4 = 0LL;
      }
      v7 = v4;
      if ( (_QWORD)xmmword_18044CDC0 != *((_QWORD *)&xmmword_18044CDC0 + 1) )
      {
        v7 = 0LL;
        *(_QWORD *)xmmword_18044CDC0 = v4;
        *(_QWORD *)&xmmword_18044CDC0 = xmmword_18044CDC0 + 8;
LABEL_19:
        std::unique_ptr<CSyncLockGroup>::~unique_ptr<CSyncLockGroup>(&v7);
        return *(struct CSyncLockGroup **)(xmmword_18044CDC0 - 8);
      }
    }
    else
    {
      if ( v3 )
      {
        *((_DWORD *)v3 + 2) = a1;
        *v3 = (__int64)&CSyncLockGroup::`vftable';
        v3[2] = (__int64)(v3 + 5);
        v3[3] = (__int64)(v3 + 5);
        v3[4] = (__int64)(v3 + 7);
      }
      else
      {
        v4 = 0LL;
      }
      v7 = v4;
      if ( (_QWORD)xmmword_18044CDC0 != *((_QWORD *)&xmmword_18044CDC0 + 1) )
      {
        v7 = 0LL;
        *(_QWORD *)xmmword_18044CDC0 = v4;
        *(_QWORD *)&xmmword_18044CDC0 = xmmword_18044CDC0 + 8;
        goto LABEL_19;
      }
    }
    std::vector<std::unique_ptr<CSyncLockGroup>>::_Emplace_reallocate<std::unique_ptr<CSyncLockGroup>>(
      (__int64)v4,
      (__int64 **)xmmword_18044CDC0,
      &v7);
    goto LABEL_19;
  }
  return *(struct CSyncLockGroup **)i;
}
