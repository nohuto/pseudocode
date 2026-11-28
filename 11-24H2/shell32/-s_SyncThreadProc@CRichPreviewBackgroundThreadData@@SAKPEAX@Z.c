/*
 * XREFs of ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x180486FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x180485BCC (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::s_SyncThreadProc(volatile signed __int32 *a1)
{
  __int64 v2; // rdi
  int v3; // eax
  struct CRichPreviewBackgroundThreadData *v4; // rdx
  struct CRichPreviewBackgroundThreadData *v6; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement(a1 + 24);
  v2 = 0LL;
  v6 = 0LL;
  v3 = CRichPreviewBackgroundThreadData::CreateInstance((struct CRichPreviewThreadParams *)a1, &v6);
  if ( v3 < 0 )
  {
    *((_QWORD *)a1 + 9) = 0LL;
    *((_QWORD *)a1 + 10) = 0LL;
    *((_QWORD *)a1 + 7) = 0LL;
  }
  else
  {
    v4 = v6;
    *((_QWORD *)a1 + 9) = *((_QWORD *)v6 + 7);
    *((_QWORD *)a1 + 10) = *((_QWORD *)v4 + 6);
    v2 = *((_QWORD *)v4 + 18);
    *((_QWORD *)a1 + 7) = v4;
  }
  *((_QWORD *)a1 + 11) = v2;
  *((_DWORD *)a1 + 16) = v3;
  return 0LL;
}
