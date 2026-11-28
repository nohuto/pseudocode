/*
 * XREFs of wil_details_RecordCachedUsage @ 0x1800F4234
 * Callers:
 *     wil_details_FlushFeatureUsageCache @ 0x1800F41B0 (wil_details_FlushFeatureUsageCache.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x180139EB0 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV-$unique_any_t@V-$unique_s.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall wil_details_RecordCachedUsage(
        int a1,
        _DWORD *a2,
        __int64 (__fastcall *a3)(int *, __int64, _QWORD, char *))
{
  __int64 (__fastcall *v3)(int *, __int64, _QWORD, char *); // rbx
  bool v5; // zf
  unsigned __int32 v6; // eax
  char v7; // al
  int *v8; // rdx
  int *v9; // rcx
  char *v10; // r9
  char *v11; // r10
  unsigned int v12; // eax
  int *result; // rax
  __int64 v14; // rdx
  int v15; // [rsp+28h] [rbp-38h] BYREF
  int v16; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v17[4]; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+34h] [rbp-2Ch] BYREF
  char v19; // [rsp+36h] [rbp-2Ah] BYREF
  char v20; // [rsp+38h] [rbp-28h] BYREF

  v3 = a3;
  _m_prefetchw(a2);
  LODWORD(a3) = *a2;
  do
  {
    v6 = _InterlockedCompareExchange(a2, (unsigned int)a3 & 0xFFC0401E, (signed __int32)a3);
    v5 = (_DWORD)a3 == v6;
    a3 = (__int64 (__fastcall *)(int *, __int64, _QWORD, char *))v6;
  }
  while ( !v5 );
  if ( (v6 & 0x1E) != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 = (v6 >> 1) & ~(unsigned __int8)_InterlockedOr(a2 + 1, (v6 >> 1) & 0xF);
  }
  else
  {
    v7 = (v6 >> 1) & 0xF;
  }
  if ( (v7 & 1) != 0 )
  {
    v15 = a1;
    v8 = (int *)v17;
    v16 = 65538;
    v9 = (int *)&v18;
    v10 = &v19;
    v11 = &v20;
  }
  else
  {
    v8 = &v15;
    v9 = &v16;
    v10 = (char *)&v16 + 2;
    v11 = v17;
  }
  if ( (v7 & 2) != 0 )
  {
    *v8 = a1;
    v8 = (int *)v11;
    *(_WORD *)v9 = 6;
    *(_WORD *)v10 = 1;
  }
  if ( (v7 & 4) != 0 )
  {
    *v8 = a1;
    v8[1] = 65539;
    v8 += 2;
  }
  if ( (v7 & 8) != 0 )
  {
    *v8 = a1;
    v8[1] = 65543;
    v8 += 2;
  }
  if ( ((unsigned __int16)a3 & 0x3FE0) != 0 )
  {
    *v8 = a1;
    *((_WORD *)v8 + 2) = 4 * (((unsigned int)a3 >> 14) & 1);
    *((_WORD *)v8 + 3) = ((unsigned int)a3 >> 5) & 0x1FF;
    v8 += 2;
  }
  if ( ((unsigned int)a3 & 0x3F8000) != 0 )
  {
    *v8 = a1;
    v12 = (unsigned int)a3 >> 22;
    a3 = (__int64 (__fastcall *)(int *, __int64, _QWORD, char *))((unsigned int)a3 >> 15);
    LOWORD(a3) = (unsigned __int8)a3 & 0x7F;
    *((_WORD *)v8 + 3) = (_WORD)a3;
    *((_WORD *)v8 + 2) = (4 * (v12 & 1)) | 1;
    v8 += 2;
  }
  result = &v15;
  v14 = ((char *)v8 - (char *)&v15) >> 3;
  if ( v14 > 0 )
    return (int *)v3(&v15, v14, a3, v10);
  return result;
}
