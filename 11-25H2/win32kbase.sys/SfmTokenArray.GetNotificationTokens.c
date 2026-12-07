/*
 * XREFs of ?GetNotificationTokens@SfmTokenArray@@QEAAJIPEAIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     GreSfmGetNotificationTokens
 * Callees:
 *     memmove
 */

__int64 __fastcall SfmTokenArray::GetNotificationTokens(
        SfmTokenArray *this,
        __int64 a2,
        unsigned int *a3,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a4)
{
  unsigned int v5; // ebx
  unsigned int v7; // edi
  unsigned int v8; // r14d
  unsigned int *v9; // rsi
  unsigned int v10; // r15d
  unsigned int v11; // ebx

  v5 = a2;
  W32GetSessionState(this, a2, a3, a4);
  v7 = 0;
  v8 = v5 / 0x28;
  v9 = (unsigned int *)((char *)this + 12);
  v10 = *((_DWORD *)this + 3);
  v11 = v10;
  if ( v8 <= v10 )
  {
    v11 = v8;
  }
  memmove(a4, *(const void **)this, 40 * v11);
  if ( v11 < *v9 )
  {
    memmove(*(void **)this, (const void *)(*(_QWORD *)this + 40 * v11), 40 * (*v9 - v11));
  }
  *v9 -= v11;
  *a3 = v11;
  if ( v8 <= v10 && *v9 )
  {
    return (unsigned int)-1073741789;
  }
  return v7;
}
