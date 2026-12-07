/*
 * XREFs of ?CaptureFromDetachedStateLegacy@HOOKMSGSTRUCT@@QEAAXAEBUtagUIPI_INFO@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HOOKMSGSTRUCT::CaptureFromDetachedStateLegacy(
        HOOKMSGSTRUCT *this,
        const struct tagUIPI_INFO *a2,
        const struct tagUIPI_INFO *a3)
{
  *((_QWORD *)this + 4) = *(_QWORD *)a2;
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 2);
  *(_QWORD *)((char *)this + 44) = *(_QWORD *)a3;
  *((_DWORD *)this + 13) = *((_DWORD *)a3 + 2);
}
