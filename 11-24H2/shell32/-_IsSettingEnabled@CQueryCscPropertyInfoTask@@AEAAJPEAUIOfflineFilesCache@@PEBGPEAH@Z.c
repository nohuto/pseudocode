/*
 * XREFs of ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x1802ACA18
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1802AB130 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsSettingEnabled(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesCache *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // ebx
  struct IOfflineFilesCacheVtbl *lpVtbl; // rax
  LONG lVal; // esi
  int v8; // edi
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+28h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+30h] [rbp-20h] BYREF

  v4 = 0;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  v10 = 0LL;
  v11 = 0;
  lVal = 0;
  v8 = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, const unsigned __int16 *, __int64 *))lpVtbl->GetSettingObject)(
         a2,
         a3,
         &v10);
  if ( v8 >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    v8 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, int *))(*(_QWORD *)v10 + 88LL))(v10, &pvarg, &v11);
    if ( pvarg.vt == 19 || pvarg.vt == 3 )
      lVal = pvarg.lVal;
    else
      v8 = -2147352571;
    VariantClear(&pvarg);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v8 >= 0 )
    {
      LOBYTE(v4) = lVal != 0;
      *a4 = v4;
    }
  }
  return (unsigned int)v8;
}
