/*
 * XREFs of ?Destroy@UmfdTls@@CAXPEAV1@@Z
 * Callers:
 *     ?Create@UmfdTls@@CAPEAV1@XZ
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXW4ThreadTerminationType@1@@Z
 * Callees:
 *     ?Destroy@UmfdUMBuffer@@SAXPEAV1@@Z
 */

void __fastcall UmfdTls::Destroy(_QWORD *pv)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)*pv;
  if ( v2 )
  {
    UmfdUMBuffer::Destroy(v2);
  }
  EngFreeMem(pv);
}
