/*
 * XREFs of ?Create@?$CSectionEntry@$0DKAAA@$0DKA@@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Initialize@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAA_NXZ
 * Callees:
 *     ?Destroy@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Destroy@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CSectionBitmapAllocator@$0DKAAA@$0DKA@@NSInstrumentation@@AEAA_NPEAE@Z
 *     ?PlatformCreateSection@NSInstrumentation@@YAPEAXI@Z
 *     ?PlatformMapViewInSessionSpace@NSInstrumentation@@YAJPEAXPEAPEAX_K@Z
 */

_QWORD *NSInstrumentation::CSectionEntry<237568,928>::Create()
{
  _QWORD *Pool2; // rax
  _QWORD *v1; // rbx
  PVOID *v2; // rdi
  NSInstrumentation *Section; // rax
  PVOID v4; // rsi
  PVOID *v5; // rax
  PVOID *v6; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[2] = 0LL;
  v2 = (PVOID *)(Pool2 + 3);
  Pool2[3] = 0LL;
  Pool2[4] = 0LL;
  Section = (NSInstrumentation *)NSInstrumentation::PlatformCreateSection((NSInstrumentation *)0x3A000);
  v1[2] = Section;
  if ( !Section || NSInstrumentation::PlatformMapViewInSessionSpace(Section, v2, (void **)0x3A000) < 0 )
  {
LABEL_8:
    NSInstrumentation::CSectionEntry<36864,144>::Destroy(v1);
    return 0LL;
  }
  v4 = *v2;
  v5 = (PVOID *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v6 = v5;
  if ( !v5 )
  {
LABEL_7:
    v1[4] = 0LL;
    goto LABEL_8;
  }
  *v5 = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  *((_DWORD *)v5 + 8) = 0;
  *((_DWORD *)v5 + 9) = 0;
  if ( !NSInstrumentation::CSectionBitmapAllocator<237568,928>::Initialize(v5, (__int64)v4) )
  {
    NSInstrumentation::CSectionBitmapAllocator<24576,96>::Destroy(v6);
    goto LABEL_7;
  }
  v1[4] = v6;
  return v1;
}
