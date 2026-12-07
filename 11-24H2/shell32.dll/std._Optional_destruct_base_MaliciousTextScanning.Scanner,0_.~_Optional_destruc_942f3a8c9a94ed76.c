/*
 * XREFs of ??1?$_Optional_destruct_base@VScanner@MaliciousTextScanning@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$optional@VScanner@MaliciousTextScanning@@@std@@QEAA@XZ
 *     ??1CRunDlg@@AEAA@XZ
 * Callees:
 *     ??1Scanner@MaliciousTextScanning@@QEAA@XZ
 */

void __fastcall std::_Optional_destruct_base<MaliciousTextScanning::Scanner,0>::~_Optional_destruct_base<MaliciousTextScanning::Scanner,0>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 48) )
  {
    MaliciousTextScanning::Scanner::~Scanner((MaliciousTextScanning::details **)a1);
  }
}
