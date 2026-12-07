/*
 * XREFs of ?WLFreeUniqueAny@@YAXPEAX@Z
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 * Callees:
 *     UHHeapFree
 */

void __fastcall WLFreeUniqueAny(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = a1;
    UHHeapFree(&v1);
  }
}
