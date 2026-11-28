/*
 * XREFs of ?Get@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAPEAUIUnknown@@XZ @ 0x18010D718
 * Callers:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180024560 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::Get(__int64 a1)
{
  return *(_QWORD *)a1;
}
