/*
 * XREFs of ??0CElevatableDiscImageMount@@QEAA@XZ @ 0x18045BD84
 * Callers:
 *     CElevatableDiscImageMount_CreateInstance @ 0x180460690 (CElevatableDiscImageMount_CreateInstance.c)
 * Callees:
 *     <none>
 */

CElevatableDiscImageMount *__fastcall CElevatableDiscImageMount::CElevatableDiscImageMount(
        CElevatableDiscImageMount *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CElevatableDiscImageMount::`vftable';
  return this;
}
