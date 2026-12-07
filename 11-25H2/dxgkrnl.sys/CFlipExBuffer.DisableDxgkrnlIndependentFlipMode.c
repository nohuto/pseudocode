/*
 * XREFs of ?DisableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJPEAH@Z
 * Callers:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ?SetIndependentFlip@CFlipExBuffer@@UEAAJ_N0IIPEBIPEAH@Z
 * Callees:
 *     DxgkSetIndependentFlipMode
 *     memset
 */

__int64 __fastcall CFlipExBuffer::DisableDxgkrnlIndependentFlipMode(CFlipExBuffer *this, int *a2)
{
  __int64 v2; // rax
  char *v3; // rbx
  __int64 v4; // r8
  unsigned int v7; // eax
  unsigned int v8; // ebp
  int v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 1);
  v3 = (char *)this + 568;
  v4 = *((_QWORD *)this + 2);
  v10 = 0;
  v11 = v2;
  v7 = DxgkSetIndependentFlipMode(
         *((HANDLE *)this + 70),
         (__int64)&v11,
         v4,
         0,
         *((_DWORD *)this + 159),
         *((_DWORD *)this + 158),
         (__int64)this + 568,
         &v10,
         (__int64)this + 552);
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 158) = 0;
  v8 = v7;
  memset(v3, 0, 0x40uLL);
  ObCloseHandle(*((HANDLE *)this + 70), 0);
  *((_QWORD *)this + 70) = 0LL;
  *((_BYTE *)this + 644) = 0;
  if ( a2 )
  {
    *a2 = v10;
  }
  return v8;
}
