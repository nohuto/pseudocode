/*
 * XREFs of ??0CElevatableDiscImageMount@@QEAA@XZ @ 0x18044FD54
 * Callers:
 *     CElevatableDiscImageMount_CreateInstance @ 0x180454650 (CElevatableDiscImageMount_CreateInstance.c)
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
