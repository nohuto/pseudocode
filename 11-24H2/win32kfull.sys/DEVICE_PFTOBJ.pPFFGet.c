/*
 * XREFs of ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@PEAPEAPEAV2@@Z
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 * Callees:
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 */

struct PFF *__fastcall DEVICE_PFTOBJ::pPFFGet(DEVICE_PFTOBJ *this, unsigned __int64 a2, struct PFF ***a3)
{
  struct PFF **v3; // rax
  struct PFF *v4; // rcx
  struct PFF *result; // rax
  __int64 v6; // r10

  v3 = (struct PFF **)(*(_QWORD *)this + 40LL + 8 * ((a2 >> 4) % *(unsigned int *)(*(_QWORD *)this + 24LL)));
  v4 = *v3;
  if ( a3 )
  {
    *a3 = v3;
  }
  while ( 1 )
  {
    result = SkipInvalidPff(v4);
    if ( !result || v6 == *((_QWORD *)result + 12) )
    {
      break;
    }
    v4 = (struct PFF *)*((_QWORD *)result + 1);
  }
  return result;
}
