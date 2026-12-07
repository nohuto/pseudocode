/*
 * XREFs of ?Initialize@?$CSectionEntry@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ?Destroy@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NPEAE@Z
 *     ?PlatformCreateSection@NSInstrumentation@@YAPEAXI@Z
 *     ?PlatformMapViewInSessionSpace@NSInstrumentation@@YAJPEAXPEAPEAX_K@Z
 */

bool __fastcall NSInstrumentation::CSectionEntry<28672,112>::Initialize(PVOID *a1)
{
  NSInstrumentation *Section; // rax
  __int64 v3; // rsi
  PVOID *Pool2; // rax
  PVOID *v5; // rbx

  Section = (NSInstrumentation *)NSInstrumentation::PlatformCreateSection((NSInstrumentation *)0x7000);
  a1[2] = Section;
  if ( Section && NSInstrumentation::PlatformMapViewInSessionSpace(Section, a1 + 3, (void **)0x7000) >= 0 )
  {
    v3 = (__int64)a1[3];
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
    v5 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      Pool2[3] = 0LL;
      *((_DWORD *)Pool2 + 8) = 0;
      *((_DWORD *)Pool2 + 9) = 0;
      if ( NSInstrumentation::CSectionBitmapAllocator<28672,112>::Initialize(Pool2, v3) )
      {
LABEL_7:
        a1[4] = v5;
        return v5 != 0LL;
      }
      NSInstrumentation::CSectionBitmapAllocator<24576,96>::Destroy(v5);
    }
    v5 = 0LL;
    goto LABEL_7;
  }
  return 0;
}
