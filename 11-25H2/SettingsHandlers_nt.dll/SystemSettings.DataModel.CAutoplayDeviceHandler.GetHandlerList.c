/*
 * XREFs of ?GetHandlerList@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetHandlerList(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        struct IInspectable **a2)
{
  *a2 = 0LL;
  if ( *((_BYTE *)this + 208) )
  {
    return SystemSettings::DataModel::GetAutoplayHandlerList<IAutoplayDeviceHandler>(
             *((_QWORD *)this + 27),
             (volatile signed __int64 **)a2);
  }
  else
  {
    return 2147500037LL;
  }
}
