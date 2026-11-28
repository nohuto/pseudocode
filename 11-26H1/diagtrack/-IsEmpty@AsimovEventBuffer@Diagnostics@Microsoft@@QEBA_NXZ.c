/*
 * XREFs of ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18011A970
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18011A044 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@Z @ 0x18011A8AC (-CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(Microsoft::Diagnostics::AsimovEventBuffer *this)
{
  bool result; // al

  result = 0;
  if ( !*((_QWORD *)this + 14) )
    return *((_QWORD *)this + 16) == 0LL;
  return result;
}
