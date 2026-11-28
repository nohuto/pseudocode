/*
 * XREFs of ?s_DoInvokeVerbSync@@YAKPEAX@Z @ 0x1801ADFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_DoInvokeVerbSync(LPVOID a1)
{
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *v3; // rcx
  HRESULT *v4; // rcx

  InterfaceAndReleaseStream = 0;
  v3 = (IStream *)*((_QWORD *)a1 + 1);
  if ( v3 )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                  v3,
                                  &GUID_00000000_0000_0000_c000_000000000046,
                                  (LPVOID *)a1 + 7);
    *((_QWORD *)a1 + 1) = 0LL;
  }
  v4 = (HRESULT *)*((_QWORD *)a1 + 10);
  *((_DWORD *)a1 + 18) = InterfaceAndReleaseStream;
  *v4 = InterfaceAndReleaseStream;
  return 0LL;
}
