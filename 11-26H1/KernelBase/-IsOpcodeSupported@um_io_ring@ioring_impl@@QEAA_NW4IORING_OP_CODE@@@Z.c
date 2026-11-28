/*
 * XREFs of ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180129E18
 * Callers:
 *     IsIoRingOpSupported @ 0x18013CC00 (IsIoRingOpSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall ioring_impl::um_io_ring::IsOpcodeSupported(__int64 a1, unsigned int a2)
{
  bool v3; // cf
  bool v4; // zf

  switch ( *(_DWORD *)(a1 + 8) )
  {
    case 1:
    case 2:
      v3 = a2 < 4;
      v4 = a2 == 4;
      break;
    case 0x12C:
      v3 = a2 < 6;
      v4 = a2 == 6;
      break;
    case 0x190:
      v3 = a2 < 8;
      v4 = a2 == 8;
      break;
    default:
      return 0;
  }
  return v3 || v4;
}
