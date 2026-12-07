/*
 * XREFs of ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 * Callers:
 *     ?ReserveUserSessionViews@@YAJPEAPEAX0@Z
 * Callees:
 *     GetDesktopHeapSize
 *     SetLastNtError
 */

__int64 __fastcall ReserveUserSessionViewsWorker(void **a1, void **a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  ULONG_PTR v18; // rdi
  NTSTATUS Section; // eax
  unsigned __int32 v20; // ebx
  void *v21; // rcx
  int v22; // eax
  __int64 v24; // [rsp+20h] [rbp-38h]
  __int64 v25; // [rsp+28h] [rbp-30h]
  ULONG_PTR v26; // [rsp+70h] [rbp+18h] BYREF
  ULONG_PTR ViewSize; // [rsp+78h] [rbp+20h] BYREF

  v6 = 10 * (unsigned int)GetDesktopHeapSize(3LL, (__int64)a2, a3, a4);
  v10 = (unsigned int)GetDesktopHeapSize(2LL, v7, v8, v9) + v6;
  v14 = (unsigned int)GetDesktopHeapSize(1LL, v11, v12, v13) + v10;
  v18 = (unsigned int)GetDesktopHeapSize(0LL, v15, v16, v17) + v14;
  LODWORD(v25) = 0x4000000;
  v26 = v18;
  LODWORD(v24) = 4;
  Section = MmCreateSection((__int64)a1, 983071LL, 0LL, (__int64)&v26, v24, v25, 0LL, 0LL);
  v20 = Section;
  if ( Section < 0 )
  {
    SetLastNtError(Section);
  }
  else
  {
    ObDeleteCapturedInsertInfo((__int64)*a1);
    *a2 = 0LL;
    v21 = *a1;
    ViewSize = v18;
    v22 = MmMapViewInSessionSpace(v21, a2, &ViewSize);
    v20 = v22;
    if ( v22 < 0 )
    {
      SetLastNtError(v22);
      ObfDereferenceObject(*a1);
    }
  }
  return v20;
}
