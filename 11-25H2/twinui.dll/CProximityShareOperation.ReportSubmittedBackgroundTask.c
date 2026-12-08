/*
 * XREFs of ?ReportSubmittedBackgroundTask@CProximityShareOperation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

__int64 __fastcall CProximityShareOperation::ReportSubmittedBackgroundTask(CProximityShareOperation *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, char *, __int64 *); // rbx
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0xCu, (__int64)&WPP_351590b8dbdf38ed1d3802126f011dd2_Traceguids);
  }
  v2 = *((_QWORD *)this + 5);
  v6 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v2 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  v4 = v3(v2, (char *)this + 48, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 88LL))(v6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  return (unsigned int)v4;
}
