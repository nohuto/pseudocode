/*
 * XREFs of ??1?$_Optional_destruct_base@VScanner@MaliciousTextScanning@@$0A@@std@@QEAA@XZ @ 0x1802B4348
 * Callers:
 *     ??1?$optional@VScanner@MaliciousTextScanning@@@std@@QEAA@XZ @ 0x1802B45A4 (--1-$optional@VScanner@MaliciousTextScanning@@@std@@QEAA@XZ.c)
 *     ??1CRunDlg@@AEAA@XZ @ 0x1802B47DC (--1CRunDlg@@AEAA@XZ.c)
 * Callees:
 *     ??1Scanner@MaliciousTextScanning@@QEAA@XZ @ 0x1802B48CC (--1Scanner@MaliciousTextScanning@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<MaliciousTextScanning::Scanner,0>::~_Optional_destruct_base<MaliciousTextScanning::Scanner,0>(
        MaliciousTextScanning::Scanner *a1)
{
  if ( *((_BYTE *)a1 + 48) )
    MaliciousTextScanning::Scanner::~Scanner(a1);
}
