/*
 * XREFs of ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 * Callers:
 *     ?DxgkIsVmConnectedToHost@@YA_NXZ
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     DxgkAttemptOpmVmBusRedirect
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall DXGGLOBAL::IsVmConnectedToHost(DXGGLOBAL *this)
{
  __int64 v1; // rdx
  unsigned __int8 result; // al

  v1 = *((_QWORD *)this + 210);
  result = 0;
  if ( v1 )
  {
    if ( *(_BYTE *)(v1 + 68) )
    {
      return 1;
    }
  }
  return result;
}
