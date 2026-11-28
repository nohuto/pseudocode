/*
 * XREFs of ??1?$_Optional_destruct_base@VScanner@MaliciousTextScanning@@$0A@@std@@QEAA@XZ @ 0x1802B2BA0
 * Callers:
 *     ??1?$optional@VScanner@MaliciousTextScanning@@@std@@QEAA@XZ @ 0x1802B2DFC (--1-$optional@VScanner@MaliciousTextScanning@@@std@@QEAA@XZ.c)
 *     ??1CRunDlg@@AEAA@XZ @ 0x1802B3034 (--1CRunDlg@@AEAA@XZ.c)
 * Callees:
 *     ??1Scanner@MaliciousTextScanning@@QEAA@XZ @ 0x1802B3124 (--1Scanner@MaliciousTextScanning@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<MaliciousTextScanning::Scanner,0>::~_Optional_destruct_base<MaliciousTextScanning::Scanner,0>(
        MaliciousTextScanning::Scanner *a1)
{
  if ( *((_BYTE *)a1 + 48) )
    MaliciousTextScanning::Scanner::~Scanner(a1);
}
