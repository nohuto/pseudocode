/*
 * XREFs of ??E?$_Atomic_integral@K$03@std@@QEAAKH@Z @ 0x18019D010
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGeoposition@Geolocation@Devices@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18027B3F4 (--$GetAsyncResultsOrTimeout@UGeoposition@Geolocation@Devices@Windows@winrt@@@Os@Utils@Diagnostic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_integral<unsigned long,4>::operator++(volatile signed __int32 *a1)
{
  return (unsigned int)_InterlockedExchangeAdd(a1, 1u);
}
